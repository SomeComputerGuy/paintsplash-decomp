#include "paintsplash.h"
#include "Class_100AFB58.h"

static u32 clearAndInit027169BC(Class_100AFB58* self)
{
    PAINTSPLASH_FUNC(0x027169BC, u32, self);
    u32 size = self->field_0x2C; self->field_0x24 = self->field_0x28 = 0;
    if (size != 0) {
        gabi::call<void>(0xC0004898, self->field_0x20.get(), 0u, size);
    }
    gabi::call<void>(0x027117CC, self);
    return 0;
}

VERIFY(0x027169BC, clearAndInit027169BC);
