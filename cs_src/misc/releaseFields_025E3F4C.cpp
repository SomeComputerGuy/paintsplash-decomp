#include "paintsplash.h"
#include "Class_025E3FC8.h"

static void releaseFields_025E3F4C(Class_025E3FC8* self)
{
    PAINTSPLASH_FUNC(0x025E3F4C, void, self);
    if (self->field_0x8 != 0) {
        gabi::call<u32>(0x02387890, (u32)self->field_0x8);
        self->field_0x8 = 0;
    }
    if (self->field_0x4 != 0) {
        gabi::call<u32>(0x02377884, (u32)self->field_0x4);
        self->field_0x4 = 0;
    }
    u32 inner = self->field_0x0;
    if (inner != 0) {
        u32 table = gabi::load<u32>(inner + 0x2B4u);
        gabi::call_ptr<void>(gabi::load<u32>(table + 0x34u), inner);
        self->field_0x0 = 0;
    }
}

VERIFY(0x025E3F4C, releaseFields_025E3F4C);
