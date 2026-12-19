#include "paintsplash.h"
#include "Class_025C2964.h"

static s32 allFieldsReady_025C2964(Class_025C2964* self)
{
    PAINTSPLASH_FUNC(0x025C2964, s32, self);
    if (self->field_0x158.get() == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x0233A9A8, self->field_0x160.get()) == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x0233A9A8, self->field_0x164.get()) == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x0233A9A8, self->field_0x168.get()) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x025C2964, allFieldsReady_025C2964);
