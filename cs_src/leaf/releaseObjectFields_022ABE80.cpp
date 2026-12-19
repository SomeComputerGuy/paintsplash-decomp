#include "paintsplash.h"
#include "Class_022ABE80.h"

static void releaseObjectFields_022ABE80(Class_022ABE80* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022ABE80, void, self, argument);
    if (self == nullptr) {
        return;
    }
    self->mTable0x8 = 0x1002DE18u;
    if (self->field_0x28 != 0u) {
        gabi::call<void>(0x0241406C, (u32)self->field_0x28);
        self->field_0x28 = 0u;
    }
    if (self->field_0x40 != 0u) {
        gabi::call<void>(0x022A9200, (u32)self->field_0x40, 3u);
        self->field_0x40 = 0u;
    }
    gabi::call<void>(0x022A9200, 0u, 3u);
    gabi::call<void>(0x0241406C, (u32)self->field_0x28);
    gabi::call<void>(0x02294564, self, 0u);
    if ((argument & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022ABE80, releaseObjectFields_022ABE80);
