#include "paintsplash.h"

struct Object0231BFE8 {
    u8 _pad0xCE4[0xCE4];
    be<u32> mField0xCE4;
    u8 _pad0x4[0x4];
    be<u32> mField0xCEC;
};

PAINTSPLASH_OFFSET(Object0231BFE8, mField0xCE4, 0xCE4);
PAINTSPLASH_OFFSET(Object0231BFE8, mField0xCEC, 0xCEC);

static void storeFieldsAndCall02267E18IfPresent_0231BFE8(Object0231BFE8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0231BFE8, void, self, value);
    self->mField0xCE4 = value;
    {
        self->mField0xCEC = 1u;
    }
    if (gabi::call<u32>(0x0225C8F0, self) == 0u) return;
    gabi::call<void>(0x02267E18, self);
}

VERIFY(0x0231BFE8, storeFieldsAndCall02267E18IfPresent_0231BFE8);
