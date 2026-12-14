#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Value02267CA8);

struct Inner02267CA8 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Owner02267CA8 {
    u8 _pad0x8[0x8];
    gptr<Inner02267CA8> mInner0x8;
};

PAINTSPLASH_OFFSET(Owner02267CA8, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02267CA8, mFunc0x14, 0x14);

static u32 callFunc0x14ViaInner_02267CA8(Value02267CA8* value, Owner02267CA8* owner)
{
    PAINTSPLASH_FUNC(0x02267CA8, u32, value, owner);
    return gabi::tail_ptr<u32>(owner->mInner0x8->mFunc0x14, owner, value);
}

VERIFY(0x02267CA8, callFunc0x14ViaInner_02267CA8);
