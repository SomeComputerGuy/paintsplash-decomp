#include "paintsplash.h"

struct Self025A8FBC {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(Self025A8FBC, mField0xB4, 0xB4);

static u32 clearFieldB4WhenCheckFails_025A8FBC(Self025A8FBC* self)
{
    PAINTSPLASH_FUNC(0x025A8FBC, u32, self);
    u32 result = gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x20u);
    if (result == 0u) {
        self->mField0xB4 = 0;
    }
    return result;
}

VERIFY(0x025A8FBC, clearFieldB4WhenCheckFails_025A8FBC);
