//
// Created by mersad on 2/24/26.
//

#include "CParser.h"
#include <fstream>
#include <sstream>

dic_type
CParser::ParseFile(
    const char *p_file_name
) {
    dic_type dictionary;
    std::ifstream file(p_file_name);
    if (!file.is_open()) return dictionary;

    std::string line        ;
    std::string section     ;

    while (std::getline(file, line)) {
        auto words = LineKnife(line);
        if (words.empty()) continue;

        if (words[0][0] == '[' && words[0].back() == ']') {
            section = words[0];
            continue;
        }

        uint32_t code = std::stoul(words[0], nullptr, 16);

        if (section == "[GLYPHS]" && words.size() >= 5) {
            dictionary[code].iso = std::stoul(words[1], nullptr, 16);
            dictionary[code].ini = std::stoul(words[2], nullptr, 16);
            dictionary[code].med = std::stoul(words[3], nullptr, 16);
            dictionary[code].fin = std::stoul(words[4], nullptr, 16);
        } else if (section == "[PROPERTIES]" && words.size() >= 4) {
            dictionary[code].flags = BuildFlags(words[1], words[2], words[3]);
        }
    }

    return std::move(dictionary);
}

std::vector<std::string>
CParser::LineKnife(
    const std::string &p_str
) {
    std::vector<std::string> words;
    std::stringstream ss(p_str);
    std::string word;
    while (ss >> word) {
        if (word[0] == '#') break;
        words.push_back(word);
    }
    return words;
}

uint8_t
CParser::BuildFlags(
    const std::string &p_join   ,
    const std::string &p_dir    ,
    const std::string &p_type
) {
    uint8_t f = 0;

    // JOIN
    if (p_join == "RIGHT")
        f |= static_cast<uint8_t>(CharFlag::JOIN_RIGHT);
    else if (p_join == "LEFT")
        f |= static_cast<uint8_t>(CharFlag::JOIN_LEFT);
    else if (p_join == "DUAL")
        f |= static_cast<uint8_t>(CharFlag::JOIN_DUAL);

    // DIR
    if (p_dir == "LTR")
        f |= static_cast<uint8_t>(CharFlag::DIR_LTR);

    // TYPE
    if (p_type == "DIAC")
        f |= static_cast<uint8_t>(CharFlag::TYPE_DIAC);
    else if (p_type == "NUMB")
        f |= static_cast<uint8_t>(CharFlag::TYPE_NUM);

    return f;
}
