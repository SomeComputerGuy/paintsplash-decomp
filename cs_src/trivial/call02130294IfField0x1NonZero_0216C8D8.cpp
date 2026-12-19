#include "paintsplash.h"
#include "Class_0216C8D8.h"

static void call02130294IfField0x1NonZero_0216C8D8(Class_0216C8D8* self)
{
    PAINTSPLASH_FUNC(0x0216C8D8, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x02130294, self);
    }
}

VERIFY(0x0216C8D8, call02130294IfField0x1NonZero_0216C8D8);
