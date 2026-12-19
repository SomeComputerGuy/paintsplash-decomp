#include "paintsplash.h"
#include "Class_0231B4C4.h"
#include "g_globals.h"

static void releaseThreeSlots0231B43C(Class_0231B4C4* self)
{
    PAINTSPLASH_FUNC(0x0231B43C, void, self);
    if ((s32)self->field_0xC98 != 0) {
        gabi::call<void>(0x02287330, g_100B497C.get(), self->field_0xC98.get());
        self->field_0xC98 = 0;
    }
    if ((s32)self->field_0xC9C != 0) {
        gabi::call<void>(0x02287330, g_100B497C.get(), self->field_0xC9C.get());
        self->field_0xC9C = 0;
    }
    if ((s32)self->field_0xCA0 != 0) {
        gabi::call<void>(0x02287330, g_100B497C.get(), self->field_0xCA0.get());
        self->field_0xCA0 = 0;
    }
}

VERIFY(0x0231B43C, releaseThreeSlots0231B43C);
