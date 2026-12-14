#include "paintsplash.h"

struct Object022B659C {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Object022B659C, mField0xB0, 0xB0);

static void callLinkedObjectByFlagAt0x7849_022B659C(Object022B659C* self)
{
    PAINTSPLASH_FUNC(0x022B659C, void, self);
    u32 linked = self->mField0xB0.get();
    if (gabi::load<u8>(linked + 0x7849u) == 0u) {
        gabi::call<void>(0x022BDA70, linked);
        return;
    }
    gabi::call<void>(0x022BBDA8, linked);
}

VERIFY(0x022B659C, callLinkedObjectByFlagAt0x7849_022B659C);
