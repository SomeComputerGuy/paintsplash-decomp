#include "paintsplash.h"
#include "Class_0260B528.h"

static void releaseOwnedFields_0260B4B8(Class_0260B528* self)
{
    PAINTSPLASH_FUNC(0x0260B4B8, void, self);
    u32 first = self->field_0x50.get();
    if (first) {
        gabi::call<void>(0x023763E0, first);
        self->field_0x50 = 0;
    }
    u32 second = self->field_0x3C.get();
    if (second) {
        gabi::call<void>(0x02379830, second);
        self->field_0x3C = 0;
    }
    u32 third = self->field_0x40.get();
    if (third) {
        gabi::call<void>(0x02374F8C, third);
        self->field_0x40 = 0;
    }
}

VERIFY(0x0260B4B8, releaseOwnedFields_0260B4B8);
