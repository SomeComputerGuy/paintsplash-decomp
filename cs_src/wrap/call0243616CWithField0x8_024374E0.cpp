#include "paintsplash.h"

struct Holder024374E0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder024374E0, mField0x8, 0x8);

static u32 call0243616CWithField0x8_024374E0(Holder024374E0* self)
{
    PAINTSPLASH_FUNC(0x024374E0, u32, self);
    gabi::call<void>(0x0243616C, self->mField0x8.get(), self);
    return 0;
}

VERIFY(0x024374E0, call0243616CWithField0x8_024374E0);
