#include "paintsplash.h"
#include "Class_0217C934.h"

static void call0217AE5CIfField0x1NonZero_0217C934(Class_0217C934* self)
{
    PAINTSPLASH_FUNC(0x0217C934, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0217AE5C, self);
    }
}

VERIFY(0x0217C934, call0217AE5CIfField0x1NonZero_0217C934);
