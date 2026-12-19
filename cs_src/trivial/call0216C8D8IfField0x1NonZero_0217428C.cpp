#include "paintsplash.h"
#include "Class_0217429C.h"

static void call0216C8D8IfField0x1NonZero_0217428C(Class_0217429C* self)
{
    PAINTSPLASH_FUNC(0x0217428C, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x0217428C, call0216C8D8IfField0x1NonZero_0217428C);
