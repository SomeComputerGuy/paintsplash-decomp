#pragma once
#include "paintsplash.h"

struct Class_02715640 {
    u8 _pad0x0[0x30];
    be<u32> destAddr;
};

PAINTSPLASH_OFFSET(Class_02715640, destAddr, 0x30);
