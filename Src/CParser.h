//
// Created by mersad on 2/24/26.
//

#ifndef QALAMROW_CPARSER_H
#define QALAMROW_CPARSER_H

#include "dictionary.h"
#include <string>
#include <vector>

class CParser {
public:
    static
    dic_type
    ParseFile(
        const char *p_file_name
    );

    static
    std::vector<std::string>
    LineKnife(
        const std::string &p_str
    );

    static
    uint8_t
    BuildFlags(
        const std::string& p_join   ,
        const std::string& p_dir    ,
        const std::string& p_type
    );
};


#endif //QALAMROW_CPARSER_H