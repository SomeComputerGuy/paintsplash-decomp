#include "paintsplash.h"
#include "Class_0271BAA8.h"

static u32 freeAndClear_0271BAA8(Class_0271BAA8* self)
{
    PAINTSPLASH_FUNC(0x0271BAA8, u32, self);
    if (self->field_0x30 != 0) {
        gabi::call<void>(0xC0004558, self->field_0x4.get());
        self->field_0x30 = 0;
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0271B818, self);
    return 0;
}

VERIFY(0x0271BAA8, freeAndClear_0271BAA8);
