#include "paintsplash.h"

struct LinkedFields0261DEC4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(LinkedFields0261DEC4, mField0x4, 0x4);

static void cleanupAndClearField_0261DEC4(LinkedFields0261DEC4* self)
{
    PAINTSPLASH_FUNC(0x0261DEC4, void, self);
    gabi::call<void>(0x0262F958, (u32)self->mField0x4);
    if (self->mField0x0 == 0u) {
        return;
    }
    gabi::call<void>(0x0262E920, gabi::load<u32>(0x100B5F74u), (u32)self->mField0x0);
    self->mField0x0 = 0u;
}

VERIFY(0x0261DEC4, cleanupAndClearField_0261DEC4);
