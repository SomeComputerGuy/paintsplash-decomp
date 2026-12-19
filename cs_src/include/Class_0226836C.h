#pragma once
#include "paintsplash.h"

struct Class_0226836C {
    u8 _pad0x0[0x524];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x424];
    be<u32> mTargetObject0x94C;
};

PAINTSPLASH_OFFSET(Class_0226836C, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Class_0226836C, mTargetObject0x94C, 0x94C);
