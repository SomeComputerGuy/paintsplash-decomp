#include "paintsplash.h"
#include "Class_0217AD00.h"

static void call02179F8CIfField0x1NonZero_0217A9F4(Class_0217AD00* self)
{
    PAINTSPLASH_FUNC(0x0217A9F4, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x02179F8C, self);
    }
}

VERIFY(0x0217A9F4, call02179F8CIfField0x1NonZero_0217A9F4);
