#include "paintsplash.h"

struct StateObj020F8968 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    u8 _pad0x44[4];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(StateObj020F8968, mField0x40, 0x40);
PAINTSPLASH_OFFSET(StateObj020F8968, mField0x48, 0x48);

static u32 checkStateAlt_020F8968(StateObj020F8968* self)
{
    PAINTSPLASH_FUNC(0x020F8968, u32, self);
    u32 target = self->mField0x40;
    if (target == 0) {
        return 0;
    }
    if ((gabi::load<u32>(target + 0x9Cu) & 2u) == 0) {
        return 0;
    }
    if ((self->mField0x48 & 0x80000000u) != 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x020F8968, checkStateAlt_020F8968);
