#include "paintsplash.h"
#include "Class_023CA2B0.h"

static void updateValue_023CA2B0(Class_023CA2B0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023CA2B0, void, self, value);
    if (self->field_0x1624 != 0) {
        gabi::call<void>(0x023C9FF0, self);
    }
    gabi::call<void>(0x023C9B54, gabi::ea(self) + 0x20, value);
}

VERIFY(0x023CA2B0, updateValue_023CA2B0);
