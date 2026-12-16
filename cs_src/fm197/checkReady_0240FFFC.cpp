#include "paintsplash.h"

struct Self0240FFFC {
    u8 _pad0x2C5[0x2C5];
    be<u8> mField0x2C5;
    u8 _pad0x2C6[4];
    be<u8> mField0x2CA;
    u8 _pad0x2CB[0x17];
    be<u8> mField0x2E2;
};

PAINTSPLASH_OFFSET(Self0240FFFC, mField0x2C5, 0x2C5);
PAINTSPLASH_OFFSET(Self0240FFFC, mField0x2CA, 0x2CA);
PAINTSPLASH_OFFSET(Self0240FFFC, mField0x2E2, 0x2E2);

static u32 checkReady_0240FFFC(Self0240FFFC* self)
{
    PAINTSPLASH_FUNC(0x0240FFFC, u32, self);
    if (gabi::call<u32>(0x0240C6E4, self) == 0) {
        return 0;
    }
    if (self->mField0x2C5 != 0) {
        return 0;
    }
    if (gabi::call<u32>(0x0240FA40, self) != 0) {
        return 0;
    }
    if (self->mField0x2E2 != 0) {
        return 0;
    }
    if (self->mField0x2CA != 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0240FFFC, checkReady_0240FFFC);
