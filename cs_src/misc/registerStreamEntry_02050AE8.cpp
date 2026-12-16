#include "paintsplash.h"

struct Self02050AE8 {
    u8 _pad0x2C[0x2C];
    be<u32> mHead0x2C;
    be<u32> mField0x30;
    u8 _pad0x38[0x38 - 0x34];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Self02050AE8, mHead0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self02050AE8, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self02050AE8, mField0x38, 0x38);

static u32 registerStreamEntry_02050AE8(Self02050AE8* self)
{
    PAINTSPLASH_FUNC(0x02050AE8, u32, self);
    u32 entry = gabi::call<u32>(0x020ACFB0, self->mField0x38.get() + 8u);
    if (entry == 0) {
        return 0;
    }
    u32 registered = gabi::call<u32>(0x02050A58, entry);
    if (self->mHead0x2C.get() == 0) {
        return (self->mField0x30 = registered, self->mHead0x2C = registered, 0u);
    }
    gabi::call<void>(0x02050AC4, self->mField0x30.get(), registered);
    self->mField0x30 = registered;
    return 0;
}

VERIFY(0x02050AE8, registerStreamEntry_02050AE8);
