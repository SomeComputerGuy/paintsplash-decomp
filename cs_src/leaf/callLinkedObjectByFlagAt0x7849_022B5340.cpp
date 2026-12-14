#include "paintsplash.h"

struct Object022B5340 {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Object022B5340, mField0xB0, 0xB0);

static void callLinkedObjectByFlagAt0x7849_022B5340(Object022B5340* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022B5340, void, self, argument);
    u32 linked = self->mField0xB0.get();
    if (gabi::load<u8>(linked + 0x7849u) == 0u) {
        gabi::call<void>(0x022BC8C0, linked, argument);
        return;
    }
    gabi::call<void>(0x022BBCB4, linked);
}

VERIFY(0x022B5340, callLinkedObjectByFlagAt0x7849_022B5340);
