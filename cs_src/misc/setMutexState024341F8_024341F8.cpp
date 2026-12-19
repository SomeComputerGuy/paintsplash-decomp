#include "paintsplash.h"
#include "Class_10046D60.h"

static void setMutexState024341F8(Class_10046D60* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024341F8, void, self, value);
    gabi::call<void>(0xC0004708, gabi::ea(self) + 0x34u);
    if (value == 0) {
        self->field_0xB3F = 1, self->field_0xB3C = 0;
    } else if (value == 2) {
        self->field_0xB3F = 0, self->field_0xB3C = 1;
    }
    if (self->field_0x24 != 0) {
        gabi::call<void>(0x024367DC, self->field_0x24.get(), value);
    }
    if (self->field_0x2C != 0) {
        gabi::call<void>(0x02434AEC, self->field_0x2C.get(), value);
    }
    gabi::call<void>(0xC00047B0, gabi::ea(self) + 0x34u);
}

VERIFY(0x024341F8, setMutexState024341F8);
