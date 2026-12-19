#include "paintsplash.h"
#include "Class_021469B4.h"

static void call021455BCIfField0x1NonZero_021469A4(Class_021469B4* self)
{
    PAINTSPLASH_FUNC(0x021469A4, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x021455BC, self);
    }
}

VERIFY(0x021469A4, call021455BCIfField0x1NonZero_021469A4);
