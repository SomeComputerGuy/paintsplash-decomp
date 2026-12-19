#include "paintsplash.h"
#include "Class_022B659C.h"

static void callLinkedObjectByFlagAt0x7849_022B659C(Class_022B659C* self)
{
    PAINTSPLASH_FUNC(0x022B659C, void, self);
    u32 linked = self->field_0xB0.get();
    if (gabi::load<u8>(linked + 0x7849u) == 0u) {
        gabi::call<void>(0x022BDA70, linked);
        return;
    }
    gabi::call<void>(0x022BBDA8, linked);
}

VERIFY(0x022B659C, callLinkedObjectByFlagAt0x7849_022B659C);
