#include "paintsplash.h"
#include "Class_022B54DC.h"

static void callLinkedObjectByFlagAt0x7849_022B5340(Class_022B54DC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022B5340, void, self, argument);
    u32 linked = self->field_0xB0.get();
    if (gabi::load<u8>(linked + 0x7849u) == 0u) {
        gabi::call<void>(0x022BC8C0, linked, argument);
        return;
    }
    gabi::call<void>(0x022BBCB4, linked);
}

VERIFY(0x022B5340, callLinkedObjectByFlagAt0x7849_022B5340);
