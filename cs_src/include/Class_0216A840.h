#pragma once
#include "paintsplash.h"

struct Class_0216A840 {
    u8 _pad0x0[0x4];
    be<u32> mVTable0x4;
    u8 _pad0x8[0x1];
    be<u8> field_0x9;
    u8 _pad0xA[0x2];
    be<u32> field_0xC;
    u8 _pad0x10[0x438];
    be<u32> field_0x448;
    u8 _pad0x44C[0x25];
    be<u8> field_0x471;
};

PAINTSPLASH_OFFSET(Class_0216A840, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0216A840, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_0216A840, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0216A840, field_0x448, 0x448);
PAINTSPLASH_OFFSET(Class_0216A840, field_0x471, 0x471);
