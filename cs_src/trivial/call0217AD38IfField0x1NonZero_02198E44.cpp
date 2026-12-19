#include "paintsplash.h"
#include "Class_02198E54.h"

static void call0217AD38IfField0x1NonZero_02198E44(Class_02198E54* self)
{
    PAINTSPLASH_FUNC(0x02198E44, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0217AD38, self);
    }
}

VERIFY(0x02198E44, call0217AD38IfField0x1NonZero_02198E44);
