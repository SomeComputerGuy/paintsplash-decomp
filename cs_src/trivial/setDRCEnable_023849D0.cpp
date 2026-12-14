#include "paintsplash.h"

struct Object023849D0 {
    u8 _pad0xFA[0xFA];
    be<u8> mDrcEnable;
};

PAINTSPLASH_OFFSET(Object023849D0, mDrcEnable, 0xFA);

static void setDRCEnable_023849D0(Object023849D0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023849D0, void, self, value);
    if ((u32)self->mDrcEnable == value) {
        return;
    }
    self->mDrcEnable = (u8)value, gabi::call<void>(0xC0005018u, value);
}

VERIFY(0x023849D0, setDRCEnable_023849D0);
