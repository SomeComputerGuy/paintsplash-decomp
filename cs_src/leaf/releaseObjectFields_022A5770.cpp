#include "paintsplash.h"
#include "Class_1002D0FC.h"

static void releaseObjectFields_022A5770(Class_1002D0FC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022A5770, void, self, argument);
    if (self == nullptr) {
        return;
    }
    self->field_0x8 = 0x1002D0FCu;
    if (self->field_0x28 != 0u) {
        gabi::call<void>(0x022A9200, (u32)self->field_0x28, 3u);
        self->field_0x28 = 0u;
    }
    if (self->field_0x30 != 0u) {
        gabi::call<void>(0x02387890, (u32)self->field_0x30);
    }
    gabi::call<void>(0x022A9200, (u32)self->field_0x28, 3u);
    gabi::call<void>(0x02294564, self, 0u);
    if ((argument & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022A5770, releaseObjectFields_022A5770);
