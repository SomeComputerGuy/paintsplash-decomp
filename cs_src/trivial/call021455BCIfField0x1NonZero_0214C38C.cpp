#include "paintsplash.h"
#include "Class_0214C39C.h"

static void call021455BCIfField0x1NonZero_0214C38C(Class_0214C39C* self)
{
    PAINTSPLASH_FUNC(0x0214C38C, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x021455BC, self);
    }
}

VERIFY(0x0214C38C, call021455BCIfField0x1NonZero_0214C38C);
