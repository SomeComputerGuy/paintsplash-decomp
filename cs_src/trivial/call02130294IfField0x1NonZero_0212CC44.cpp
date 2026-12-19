#include "paintsplash.h"
#include "Class_0212CC54.h"

static void call02130294IfField0x1NonZero_0212CC44(Class_0212CC54* self)
{
    PAINTSPLASH_FUNC(0x0212CC44, void, self);
    if (self->field_0x1 == 0)
        return;
    gabi::call<void>(0x02130294, self);
}

VERIFY(0x0212CC44, call02130294IfField0x1NonZero_0212CC44);
