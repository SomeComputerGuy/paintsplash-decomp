#include "paintsplash.h"
#include "Class_0219E74C.h"

static void call0217AE5CIfField0x1NonZero_0219E74C(Class_0219E74C* self)
{
    PAINTSPLASH_FUNC(0x0219E74C, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0217AE5C, self);
    }
}

VERIFY(0x0219E74C, call0217AE5CIfField0x1NonZero_0219E74C);
