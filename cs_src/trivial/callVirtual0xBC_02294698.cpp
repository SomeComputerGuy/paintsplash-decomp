#include "paintsplash.h"

struct Inner02294698 {
    u8 _pad0xBC[0xBC];
    be<u32> mFunc0xBC;
};

struct Self02294698 {
    u8 _pad0x8[0x8];
    gptr<Inner02294698> mInner0x8;
};

PAINTSPLASH_OFFSET(Self02294698, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02294698, mFunc0xBC, 0xBC);

static u32 callVirtual0xBC_02294698(Self02294698* self)
{
    PAINTSPLASH_FUNC(0x02294698, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0xBC, self);
}

VERIFY(0x02294698, callVirtual0xBC_02294698);
