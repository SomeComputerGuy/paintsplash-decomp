#include "paintsplash.h"

struct Flags0228BC90 {
    u8 _pad0x2C[0x2C];
    be<u32> mFlags0x2C;
};

PAINTSPLASH_OFFSET(Flags0228BC90, mFlags0x2C, 0x2C);

static u32 addFlags_0228BC90(u32 arg1, u32 flags)
{
    PAINTSPLASH_FUNC(0x0228BC90, u32, arg1, flags);
    u32 obj = gabi::call<u32>(0x0225B5D8u, arg1);
    gabi::at<Flags0228BC90>(obj)->mFlags0x2C |= flags;
    return obj;
}

VERIFY(0x0228BC90, addFlags_0228BC90);
