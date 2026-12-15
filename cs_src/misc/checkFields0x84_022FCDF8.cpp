#include "paintsplash.h"

struct Fields022FCDF8 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(Fields022FCDF8, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Fields022FCDF8, mField0x88, 0x88);

static u32 checkFields0x84_022FCDF8(Fields022FCDF8* self)
{
    PAINTSPLASH_FUNC(0x022FCDF8, u32, self);
    if (self->mField0x84 == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x0233A9A8, self->mField0x84.get()) == 0) {
        return 0;
    }
    if (self->mField0x88 == 0) {
        return 0;
    }
    return gabi::call<u32>(0x0233A9A8, self->mField0x84.get()) != 0 ? 1u : 0u;
}

VERIFY(0x022FCDF8, checkFields0x84_022FCDF8);
