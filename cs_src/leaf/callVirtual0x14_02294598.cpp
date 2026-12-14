#include "paintsplash.h"

struct Inner02294598 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Self02294598 {
    u8 _pad0x8[0x8];
    gptr<Inner02294598> mInner0x8;
};

PAINTSPLASH_OFFSET(Self02294598, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02294598, mFunc0x14, 0x14);

static u32 callVirtual0x14_02294598(Self02294598* self)
{
    PAINTSPLASH_FUNC(0x02294598, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x14, self);
}

VERIFY(0x02294598, callVirtual0x14_02294598);
