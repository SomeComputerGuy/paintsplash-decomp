#include "paintsplash.h"

struct StateObj020F65D4 {
    u8 _pad0xA4[0xA4];
    be<u32> mField0xA4;
    u8 _pad0xA8[0xC];
    be<u32> mField0xB4;
    u8 _pad0xB8[4];
    be<u8> mField0xBC;
};

PAINTSPLASH_OFFSET(StateObj020F65D4, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(StateObj020F65D4, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(StateObj020F65D4, mField0xBC, 0xBC);

static u32 checkState_020F65D4(StateObj020F65D4* self)
{
    PAINTSPLASH_FUNC(0x020F65D4, u32, self);
    if (self->mField0xB4 == 0) {
        return 1;
    }
    u32 target = self->mField0xA4;
    if (target == 0) {
        return self->mField0xBC;
    }
    if ((gabi::load<u32>(target + 0x9Cu) & 0x400000u) == 0) {
        return self->mField0xBC;
    }
    return 1;
}

VERIFY(0x020F65D4, checkState_020F65D4);
