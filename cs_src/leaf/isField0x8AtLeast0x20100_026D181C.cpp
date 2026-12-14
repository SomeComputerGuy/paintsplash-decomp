#include "paintsplash.h"

struct Object026D181C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object026D181C, mField0x8, 0x8);

static u32 isField0x8AtLeast0x20100_026D181C(Object026D181C* self)
{
    PAINTSPLASH_FUNC(0x026D181C, u32, self);
    return self->mField0x8 >= 0x20100u ? 1u : 0u;
}

VERIFY(0x026D181C, isField0x8AtLeast0x20100_026D181C);
