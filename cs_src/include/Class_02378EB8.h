#pragma once
#include "paintsplash.h"

struct Class_02378EB8 {
    u8 _pad0x0[0x4];
    be<u32> mObject0x4;
    be<s16> mFirstOffset0x8;
    be<s16> mDiscriminator0xA;
    union {
        be<u32> field_0xC;
        struct {
            u8 _pad0xC_mSecondOffset0xE[0x2];
            be<s16> mSecondOffset0xE;
        };
    };
};

PAINTSPLASH_OFFSET(Class_02378EB8, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02378EB8, mFirstOffset0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02378EB8, mDiscriminator0xA, 0xA);
PAINTSPLASH_OFFSET(Class_02378EB8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02378EB8, mSecondOffset0xE, 0xE);
