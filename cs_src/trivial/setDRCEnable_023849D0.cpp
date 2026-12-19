#include "paintsplash.h"
#include "Class_023849D0.h"

static void setDRCEnable_023849D0(Class_023849D0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023849D0, void, self, value);
    if ((u32)self->mDrcEnable == value) {
        return;
    }
    self->mDrcEnable = (u8)value, gabi::call<void>(0xC0005018u, value);
}

VERIFY(0x023849D0, setDRCEnable_023849D0);
