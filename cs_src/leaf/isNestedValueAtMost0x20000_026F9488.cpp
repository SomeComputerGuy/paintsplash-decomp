#include "paintsplash.h"

struct Nested026F9488 {
    u8 _pad0x8[0x8];
    be<u32> mValue0x8;
};

struct Object026F9488 {
    gptr<Nested026F9488> mPtr0x0;
};

PAINTSPLASH_OFFSET(Nested026F9488, mValue0x8, 0x8);
PAINTSPLASH_OFFSET(Object026F9488, mPtr0x0, 0x0);

static u32 isNestedValueAtMost0x20000_026F9488(Object026F9488* self)
{
    PAINTSPLASH_FUNC(0x026F9488, u32, self);
    return self->mPtr0x0->mValue0x8 <= 0x20000u ? 1u : 0u;
}

VERIFY(0x026F9488, isNestedValueAtMost0x20000_026F9488);
