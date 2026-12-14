#include "paintsplash.h"

struct Object0231C504 {
    u8 _pad0xB28[0xB28];
    be<u32> mField0xB28;
};

PAINTSPLASH_OFFSET(Object0231C504, mField0xB28, 0xB28);

static void decrementField_0231C504(Object0231C504* self)
{
    PAINTSPLASH_FUNC(0x0231C504, void, self);
    if (self->mField0xB28 != 0u) {
        self->mField0xB28 -= 1u;
    }
}

VERIFY(0x0231C504, decrementField_0231C504);
