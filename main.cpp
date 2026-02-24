/***
 *
 *  dP"Yb     db    88        db    8b    d8     88""Yb  dP"Yb  Yb        dP
 * dP   Yb   dPYb   88       dPYb   88b  d88     88__dP dP   Yb  Yb  db  dP
 * Yb b dP  dP__Yb  88  .o  dP__Yb  88YbdP88     88"Yb  Yb   dP   YbdPYbdP
 *  `"YoYo dP""""Yb 88ood8 dP""""Yb 88 YY 88     88  Yb  YbodP     YP  YP
 *
 * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *
 *
 *  MersadHaddad - https://github.com/mersaadh
 *  Persian/Arabic Letter Fix Tool
 *  2026
 ***/

#include <iostream>
#include <string>
#include "Src/dictionary.h"
#include "Src/CParser.h"
#include "Src/CEngine.h"

int main() {
    const dic_type dic = CParser::ParseFile("chars.conf");
    if (dic.empty()) {
        std::cerr << "Error: Dictionary is empty!" << std::endl;
        return EXIT_FAILURE;
    }

    CEngine engine(&dic);

    return EXIT_SUCCESS;
}