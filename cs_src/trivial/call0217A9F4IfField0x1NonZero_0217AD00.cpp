#include "paintsplash.h"
#include "Class_0217AD00.h"

static void call0217A9F4IfField0x1NonZero_0217AD00(Class_0217AD00* self)
{
    PAINTSPLASH_FUNC(0x0217AD00, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0217A9F4, self);
    }
}

VERIFY(0x0217AD00, call0217A9F4IfField0x1NonZero_0217AD00);
