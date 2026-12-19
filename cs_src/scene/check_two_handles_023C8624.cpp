#include "paintsplash.h"
#include "Class_10040BF4.h"

static u32 checkTwoHandles_023C8624(Class_10040BF4* self)
{
    PAINTSPLASH_FUNC(0x023C8624, u32, self);
    if ((s32)self->field_0x4 == 0) {
        return 0;
    }
    if ((s32)self->field_0x8 == 0) {
        return 0;
    }
    if ((s32)gabi::call<u32>(0x0233A9A8, (u32)self->field_0x4) == 0) {
        return 1;
    }
    if ((s32)gabi::call<u32>(0x0233A9A8, (u32)self->field_0x8) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x023C8624, checkTwoHandles_023C8624);
