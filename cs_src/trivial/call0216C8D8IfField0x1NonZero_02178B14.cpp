#include "paintsplash.h"
#include "Class_02178B24.h"

static void call0216C8D8IfField0x1NonZero_02178B14(Class_02178B24* self)
{
    PAINTSPLASH_FUNC(0x02178B14, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x02178B14, call0216C8D8IfField0x1NonZero_02178B14);
