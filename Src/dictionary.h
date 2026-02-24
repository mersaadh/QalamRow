//
// Created by mersad on 2/24/26.
//

#ifndef QALAMROW_DICTIONARY_H
#define QALAMROW_DICTIONARY_H

#include <cstdint>
#include <unordered_map>

enum class CharFlag : uint8_t {
    JOIN_NONE   = 0b00000000,
    JOIN_RIGHT  = 0b00000001,
    JOIN_LEFT   = 0b00000010,
    JOIN_DUAL   = 0b00000011,

    DIR_RTL     = 0b00000000,
    DIR_LTR     = 0b00000100,

    TYPE_CHAR   = 0b00000000,
    TYPE_DIAC   = 0b00010000,
    TYPE_NUM    = 0b00100000,
};

typedef struct {
    uint32_t    iso     ;
    uint32_t    ini     ;
    uint32_t    med     ;
    uint32_t    fin     ;

    uint8_t     flags   ;
} Alphabet;

using dic_type = std::unordered_map<uint32_t, Alphabet>;

#endif //QALAMROW_DICTIONARY_H