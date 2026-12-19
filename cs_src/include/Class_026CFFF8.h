#pragma once
#include "paintsplash.h"

struct Class_026CFFF8 {
    u8 _pad0x0[0x218];
    be<u32> tableAddr;
};

PAINTSPLASH_OFFSET(Class_026CFFF8, tableAddr, 0x218);
