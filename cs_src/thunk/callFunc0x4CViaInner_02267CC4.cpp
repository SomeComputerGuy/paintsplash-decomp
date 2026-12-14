#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Value02267CC4);

struct Inner02267CC4 {
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0x4C;
};

struct Owner02267CC4 {
    u8 _pad0x8[0x8];
    gptr<Inner02267CC4> mInner0x8;
};

PAINTSPLASH_OFFSET(Owner02267CC4, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02267CC4, mFunc0x4C, 0x4C);

static u32 callFunc0x4CViaInner_02267CC4(Value02267CC4* value, Owner02267CC4* owner)
{
    PAINTSPLASH_FUNC(0x02267CC4, u32, value, owner);
    return gabi::tail_ptr<u32>(owner->mInner0x8->mFunc0x4C, owner, value);
}

VERIFY(0x02267CC4, callFunc0x4CViaInner_02267CC4);
