#include "paintsplash.h"

PAINTSPLASH_OPAQUE(LinkedObject021C46B0);

struct Object021C46B0 {
    u8 _pad0x8[0x8];
    gptr<LinkedObject021C46B0> mField0x8;
    gptr<LinkedObject021C46B0> mField0xC;
};

PAINTSPLASH_OFFSET(Object021C46B0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object021C46B0, mField0xC, 0xC);

static void dispatchOnField0xC_021C46B0(Object021C46B0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x021C46B0, void, self, value);
    if (self->mField0xC.get() == nullptr) {
        gabi::call<void>(0x021C45F4, self, self->mField0x8.get(), value);
    } else {
        gabi::call<void>(0x021C42B0, self, self->mField0xC.get(), value);
    }
}

VERIFY(0x021C46B0, dispatchOnField0xC_021C46B0);
