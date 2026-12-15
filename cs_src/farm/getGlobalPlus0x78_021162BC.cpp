#include "paintsplash.h"

struct Holder021162BC {
    u8 _pad0x00[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Holder021162BC, mField0x64, 0x64);

static u32 getGlobalPlus0x78_021162BC(Holder021162BC* self)
{
    PAINTSPLASH_FUNC(0x021162BC, u32, self);
    u32 value = self->mField0x64;
    if (value != 0u) {
        return value;
    }
    return gabi::load<u32>(0x100B5F30u) + 0x78u;
}

VERIFY(0x021162BC, getGlobalPlus0x78_021162BC);
