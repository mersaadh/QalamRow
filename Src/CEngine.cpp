//
// Created by mersad on 2/24/26.
//

#include "CEngine.h"

const dic_type *CEngine::dic = nullptr;

CEngine::CEngine(const dic_type *p_dic) {
    dic = p_dic;
}

std::u32string CEngine::Shape(const std::u32string &input) {
    if (input.empty()) return U"";

    std::u32string output = input;
    int lastCharIdx = -1;

    for (int i = 0; i < input.size(); ++i) {
        char32_t current = input[i];

        auto it = dic->find(static_cast<uint32_t>(current));

        if (it == dic->end()) {
            lastCharIdx = -1;
            continue;
        }

        const Alphabet& currentData = it->second;

        if ((currentData.flags & static_cast<uint8_t>(CharFlag::TYPE_DIAC)) != 0) {
            continue;
        }

        if (lastCharIdx != -1) {
            const Alphabet& prevData = dic->at(static_cast<uint32_t>(input[lastCharIdx]));

            bool prevCanJoinLeft = (prevData.flags & static_cast<uint8_t>(CharFlag::JOIN_DUAL)) == static_cast<uint8_t>(CharFlag::JOIN_DUAL);
            bool currCanJoinRight = (currentData.flags & static_cast<uint8_t>(CharFlag::JOIN_RIGHT)) != 0;

            if (prevCanJoinLeft && currCanJoinRight) {
                if (output[lastCharIdx] == input[lastCharIdx])
                    output[lastCharIdx] = static_cast<char32_t>(prevData.ini);
                else
                    output[lastCharIdx] = static_cast<char32_t>(prevData.med);

                output[i] = static_cast<char32_t>(currentData.fin);
            }
        }

        lastCharIdx = i;
    }

    return output;
}