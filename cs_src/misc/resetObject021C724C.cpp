#include "paintsplash.h"

struct Object021C724C {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
    u8 _pad0x9C[0x4B];
    be<u8> mField0xE7;
};

PAINTSPLASH_OFFSET(Object021C724C, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Object021C724C, mField0xE7, 0xE7);

static void resetObject021C724C(Object021C724C* self)
{
    PAINTSPLASH_FUNC(0x021C724C, void, self);
    gabi::call<void>(0x021C6FAC, self);
    if (self->mField0xE7 != 0) {
        u32 field = self->mField0x98;
        if (field != 0) gabi::call<void>(0x021C88D4, field);
        self->mField0xE7 = 0;
    } else {
        gabi::call<void>(0x021C70D4, self);
        u32 field = self->mField0x98;
        if (field != 0) gabi::call<void>(0x021C88D4, field);
    }
}

VERIFY(0x021C724C, resetObject021C724C);
