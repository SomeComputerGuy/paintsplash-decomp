#include "paintsplash.h"
#include "Class_0214D070.h"

static void call021455BCIfField0x1NonZero_0214D060(Class_0214D070* self)
{
    PAINTSPLASH_FUNC(0x0214D060, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x021455BC, self);
    }
}

VERIFY(0x0214D060, call021455BCIfField0x1NonZero_0214D060);
