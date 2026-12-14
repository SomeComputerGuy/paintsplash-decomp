#include "paintsplash.h"

struct Object0222F034 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object0222F034, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object0222F034, mField0x28, 0x28);

static void selectTargetByField0x24_0222F034(Object0222F034* self)
{
    PAINTSPLASH_FUNC(0x0222F034, void, self);
    if (self->mField0x24 != 0u) {
        gabi::call<void>(0x02232F80, self->mField0x28.get());
    } else {
        gabi::call<void>(0x0222EF94, self);
    }
}

VERIFY(0x0222F034, selectTargetByField0x24_0222F034);
