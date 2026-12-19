#include "paintsplash.h"
#include "Class_0242E494.h"

static void decrementField0x10ClearField0xCAtZero_0242E470(Class_0242E494* self)
{
    PAINTSPLASH_FUNC(0x0242E470, void, self);
    if (self->mCount0x10 == 0) {
        return;
    }
    self->mCount0x10 -= 1;
    if ((u32)self->mCount0x10 != 0) {
        return;
    }
    self->field_0xC = 0;
}

VERIFY(0x0242E470, decrementField0x10ClearField0xCAtZero_0242E470);
