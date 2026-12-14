#include "paintsplash.h"

struct Globals100B {
    u8 _pad0x59F8[0x59F8];
    be<u32> mField0x59F8;
};

PAINTSPLASH_OFFSET(Globals100B, mField0x59F8, 0x59F8);

static u32 call023FE2B8_023E08F8()
{
    PAINTSPLASH_FUNC(0x023E08F8, u32);
    return gabi::call<u32>(0x023FE2B8, (u32)gabi::at<Globals100B>(0x100B0000)->mField0x59F8);
}

VERIFY(0x023E08F8, call023FE2B8_023E08F8);
