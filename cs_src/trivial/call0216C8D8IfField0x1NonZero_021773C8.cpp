#include "paintsplash.h"
#include "Class_021773D8.h"

static void call0216C8D8IfField0x1NonZero_021773C8(Class_021773D8* self)
{
    PAINTSPLASH_FUNC(0x021773C8, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x021773C8, call0216C8D8IfField0x1NonZero_021773C8);
