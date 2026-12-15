#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Value02267CE0);

struct Inner02267CE0 {
    u8 _pad0x84[0x84];
    be<u32> mFunc0x84;
};

struct Owner02267CE0 {
    u8 _pad0x8[0x8];
    gptr<Inner02267CE0> mInner0x8;
};

PAINTSPLASH_OFFSET(Owner02267CE0, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02267CE0, mFunc0x84, 0x84);

static u32 callFunc0x84ViaInner_02267CE0(Value02267CE0* value, Owner02267CE0* owner)
{
    PAINTSPLASH_FUNC(0x02267CE0, u32, value, owner);
    return gabi::tail_ptr<u32>(owner->mInner0x8->mFunc0x84, owner, value);
}

VERIFY(0x02267CE0, callFunc0x84ViaInner_02267CE0);
