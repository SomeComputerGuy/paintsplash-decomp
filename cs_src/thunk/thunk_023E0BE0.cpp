#include "paintsplash.h"

struct Globals100B {
    u8 _pad0x59F8[0x59F8];
    be<u32> mField0x59F8;
};

PAINTSPLASH_OFFSET(Globals100B, mField0x59F8, 0x59F8);

static u32 call023FEEEC_023E0BE0(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E0BE0, u32, arg3, arg4);
    return gabi::call<u32>(0x023FEEEC, (u32)gabi::at<Globals100B>(0x100B0000)->mField0x59F8, arg4);
}

VERIFY(0x023E0BE0, call023FEEEC_023E0BE0);
