#include "paintsplash.h"
#include "Class_0217AB74.h"

static void call02179F20IfField0x1NonZero_0217A6B4(Class_0217AB74* self)
{
    PAINTSPLASH_FUNC(0x0217A6B4, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x02179F20, self);
    }
}

VERIFY(0x0217A6B4, call02179F20IfField0x1NonZero_0217A6B4);
