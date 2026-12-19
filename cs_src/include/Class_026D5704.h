#pragma once
#include "paintsplash.h"

struct Class_026D5704 {
    u8 _pad0x0[0x8];
    be<u32> beginAddr;
    be<u32> endAddr;
    be<u32> cursorAddr;
};

PAINTSPLASH_OFFSET(Class_026D5704, beginAddr, 0x8);
PAINTSPLASH_OFFSET(Class_026D5704, endAddr, 0xC);
PAINTSPLASH_OFFSET(Class_026D5704, cursorAddr, 0x10);
