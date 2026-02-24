//
// Created by mersad on 2/24/26.
//

#ifndef QALAMROW_CENGINE_H
#define QALAMROW_CENGINE_H
#include <string>
#include "dictionary.h"


class CEngine {
private:
    static const dic_type *dic;
public:
    CEngine(const dic_type *p_dic);
    static std::u32string Shape(const std::u32string &input);
};


#endif //QALAMROW_CENGINE_H