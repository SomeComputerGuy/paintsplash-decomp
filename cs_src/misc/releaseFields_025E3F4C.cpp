#include "paintsplash.h"

struct Holder025E3F4C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder025E3F4C, mField0x0, 0x00);
PAINTSPLASH_OFFSET(Holder025E3F4C, mField0x4, 0x04);
PAINTSPLASH_OFFSET(Holder025E3F4C, mField0x8, 0x08);

static void releaseFields_025E3F4C(Holder025E3F4C* self)
{
    PAINTSPLASH_FUNC(0x025E3F4C, void, self);
    if (self->mField0x8 != 0) {
        gabi::call<u32>(0x02387890, (u32)self->mField0x8);
        self->mField0x8 = 0;
    }
    if (self->mField0x4 != 0) {
        gabi::call<u32>(0x02377884, (u32)self->mField0x4);
        self->mField0x4 = 0;
    }
    u32 inner = self->mField0x0;
    if (inner != 0) {
        u32 table = gabi::load<u32>(inner + 0x2B4u);
        gabi::call_ptr<void>(gabi::load<u32>(table + 0x34u), inner);
        self->mField0x0 = 0;
    }
}

VERIFY(0x025E3F4C, releaseFields_025E3F4C);
