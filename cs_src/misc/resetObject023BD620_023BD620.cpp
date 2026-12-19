#include "paintsplash.h"
#include "Class_10040440.h"

static void resetObject023BD620_023BD620(Class_10040440* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BD620, void, self, flags);
    if (self == nullptr)
        return;
    self->field_0x30 = 0x10040440u;
    if (gabi::call<u32>(0x02414A40, &self->field_0x68) != 0) {
        u32 value = gabi::call<u32>(0x02414A40, &self->field_0x68);
        gabi::call<void>(0x02377884, value);
        self->field_0x68 = 0, self->field_0x6C = 0;
    }
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023BD620, resetObject023BD620_023BD620);
