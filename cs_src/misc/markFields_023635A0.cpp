#include "paintsplash.h"

struct Fields023635A0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    u8 _pad0x18[8];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Fields023635A0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Fields023635A0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Fields023635A0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Fields023635A0, mField0x20, 0x20);

static void markFields_023635A0(Fields023635A0* self)
{
    PAINTSPLASH_FUNC(0x023635A0, void, self);
    (self->mField0xC = 0xFFFFFFFFu, self->mField0x20 = 0xFFFFFFFFu, self->mField0x10 = 0xFFFFFFFFu, self->mField0x14 = 0xFFFFFFFFu);
}

VERIFY(0x023635A0, markFields_023635A0);
