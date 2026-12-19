#include "paintsplash.h"
#include "Class_02130A94.h"

static void call02130294IfField0x1NonZero_02130A84(Class_02130A94* self)
{
    PAINTSPLASH_FUNC(0x02130A84, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x02130294, self);
    }
}

VERIFY(0x02130A84, call02130294IfField0x1NonZero_02130A84);
