#include "paintsplash.h"
#include "Class_022FCDF8.h"

static u32 checkFields0x84_022FCDF8(Class_022FCDF8* self)
{
    PAINTSPLASH_FUNC(0x022FCDF8, u32, self);
    if (self->field_0x84 == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x0233A9A8, self->field_0x84.get()) == 0) {
        return 0;
    }
    if (self->field_0x88 == 0) {
        return 0;
    }
    return gabi::call<u32>(0x0233A9A8, self->field_0x84.get()) != 0 ? 1u : 0u;
}

VERIFY(0x022FCDF8, checkFields0x84_022FCDF8);
