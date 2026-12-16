#pragma once
#include "paintsplash.h"

struct GlobalsPage100B {
    u8 _pad0x5F3C[0x5F3C];
    be<u32> mField0x5F3C;
};

PAINTSPLASH_OFFSET(GlobalsPage100B, mField0x5F3C, 0x5F3C);

inline u32 global100B5F3C()
{
    return gabi::at<GlobalsPage100B>(0x100B0000u)->mField0x5F3C;
}
