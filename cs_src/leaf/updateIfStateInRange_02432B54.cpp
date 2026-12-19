#include "paintsplash.h"
#include "Class_02432E20.h"

static void updateIfStateInRange_02432B54(Class_02432E20* self)
{
    PAINTSPLASH_FUNC(0x02432B54, void, self);
    u32 mutex = gabi::ea(self) + 0x34u;
    gabi::call<void>(0xC0004708u, mutex); u32 state = self->mState0x64;
    if (!(state < 2u || state > 6u)) {
        gabi::call<void>(0x02434810, self->field_0x2C.get());
        gabi::call<void>(0x0243649C, self->field_0x24.get()); self->field_0x68 = 1; self->mState0x64 = 1;
    }
    gabi::call<void>(0xC00047B0u, mutex);
}

VERIFY(0x02432B54, updateIfStateInRange_02432B54);
