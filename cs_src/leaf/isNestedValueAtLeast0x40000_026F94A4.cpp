#include "paintsplash.h"

struct Nested026F94A4 {
    u8 _pad0x8[0x8];
    be<u32> mValue0x8;
};

struct Object026F94A4 {
    gptr<Nested026F94A4> mPtr0x0;
};

PAINTSPLASH_OFFSET(Nested026F94A4, mValue0x8, 0x8);
PAINTSPLASH_OFFSET(Object026F94A4, mPtr0x0, 0x0);

static u32 isNestedValueAtLeast0x40000_026F94A4(Object026F94A4* self)
{
    PAINTSPLASH_FUNC(0x026F94A4, u32, self);
    return self->mPtr0x0->mValue0x8 >= 0x40000u ? 1u : 0u;
}

VERIFY(0x026F94A4, isNestedValueAtLeast0x40000_026F94A4);
