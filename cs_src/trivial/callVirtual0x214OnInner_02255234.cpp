#include "paintsplash.h"

struct Inner02255234 {
    u8 _pad0x214[0x214];
    be<u32> mFunc0x214;
};

struct Self02255234 {
    u8 _pad0x974[0x974];
    gptr<Inner02255234> mInner0x974;
};

PAINTSPLASH_OFFSET(Self02255234, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Inner02255234, mFunc0x214, 0x214);

static u32 callVirtual0x214OnInner_02255234(u32 unusedArgR3, Self02255234* self)
{
    PAINTSPLASH_FUNC(0x02255234, u32, unusedArgR3, self);
    (void)unusedArgR3;
    return gabi::tail_ptr<u32>(self->mInner0x974->mFunc0x214, self, 0u);
}

VERIFY(0x02255234, callVirtual0x214OnInner_02255234);
