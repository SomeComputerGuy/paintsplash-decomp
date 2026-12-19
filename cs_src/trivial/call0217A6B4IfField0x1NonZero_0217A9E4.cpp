#include "paintsplash.h"
#include "Class_0217AB74.h"

static void call0217A6B4IfField0x1NonZero_0217A9E4(Class_0217AB74* self)
{
    PAINTSPLASH_FUNC(0x0217A9E4, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0217A6B4, self);
    }
}

VERIFY(0x0217A9E4, call0217A6B4IfField0x1NonZero_0217A9E4);
