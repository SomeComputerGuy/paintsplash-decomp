#include "paintsplash.h"
#include "Class_0217AAA4.h"

static void call02179FF8IfField0x1NonZero_0217A6C8(Class_0217AAA4* self)
{
    PAINTSPLASH_FUNC(0x0217A6C8, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x02179FF8, self);
    }
}

VERIFY(0x0217A6C8, call02179FF8IfField0x1NonZero_0217A6C8);
