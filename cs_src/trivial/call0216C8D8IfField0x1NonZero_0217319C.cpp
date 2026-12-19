#include "paintsplash.h"
#include "Class_021731AC.h"

static void call0216C8D8IfField0x1NonZero_0217319C(Class_021731AC* self)
{
    PAINTSPLASH_FUNC(0x0217319C, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x0217319C, call0216C8D8IfField0x1NonZero_0217319C);
