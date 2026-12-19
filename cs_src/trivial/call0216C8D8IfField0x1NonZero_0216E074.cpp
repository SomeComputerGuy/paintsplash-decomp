#include "paintsplash.h"
#include "Class_0216E084.h"

static void call0216C8D8IfField0x1NonZero_0216E074(Class_0216E084* self)
{
    PAINTSPLASH_FUNC(0x0216E074, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x0216E074, call0216C8D8IfField0x1NonZero_0216E074);
