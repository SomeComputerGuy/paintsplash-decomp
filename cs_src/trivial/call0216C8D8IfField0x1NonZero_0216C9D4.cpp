#include "paintsplash.h"
#include "Class_0216C9E4.h"

static void call0216C8D8IfField0x1NonZero_0216C9D4(Class_0216C9E4* self)
{
    PAINTSPLASH_FUNC(0x0216C9D4, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x0216C9D4, call0216C8D8IfField0x1NonZero_0216C9D4);
