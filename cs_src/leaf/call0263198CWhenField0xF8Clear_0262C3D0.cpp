#include "paintsplash.h"
#include "Class_0262C3D0.h"

static void call0263198CWhenField0xF8Clear_0262C3D0(Class_0262C3D0* self)
{
    PAINTSPLASH_FUNC(0x0262C3D0, void, self);
    if (self->field_0xF8 == 0) {
        gabi::call<void>(0x0263198C, self);
    }
}

VERIFY(0x0262C3D0, call0263198CWhenField0xF8Clear_0262C3D0);
