#include "paintsplash.h"
#include "Class_02170BAC.h"

static void call0216C8D8IfField0x1NonZero_02170B9C(Class_02170BAC* self)
{
    PAINTSPLASH_FUNC(0x02170B9C, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x02170B9C, call0216C8D8IfField0x1NonZero_02170B9C);
