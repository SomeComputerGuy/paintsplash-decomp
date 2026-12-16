#include "paintsplash.h"

struct Self025BD8E4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self025BD8E4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self025BD8E4, mField0xC, 0xC);

static u32 callFields_025BD8E4(Self025BD8E4* self)
{
    PAINTSPLASH_FUNC(0x025BD8E4, u32, self);
    gabi::call<u32>(0x025BD86C, self->mField0xC.get());
    return gabi::call<u32>(0x025BD86C, self->mField0x8.get());
}

VERIFY(0x025BD8E4, callFields_025BD8E4);
