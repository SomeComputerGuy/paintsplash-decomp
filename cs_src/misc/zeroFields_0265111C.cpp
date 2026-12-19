#include "paintsplash.h"
#include "Class_02650404.h"

static void zeroFields0265111C(Class_02650404* self)
{
    PAINTSPLASH_FUNC(0x0265111C, void, self);
    u32 value = self->field_0x4;
    if (value != 0) {
        gabi::call<void>(0x0241406C, value);
    }
    self->field_0x4 = 0; self->field_0x8 = 0; self->field_0xC = 0;
}

VERIFY(0x0265111C, zeroFields0265111C);
