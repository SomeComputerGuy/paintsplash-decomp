#include "paintsplash.h"
#include "Class_02178194.h"

static void call0216C8D8IfField0x1NonZero_02178184(Class_02178194* self)
{
    PAINTSPLASH_FUNC(0x02178184, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x02178184, call0216C8D8IfField0x1NonZero_02178184);
