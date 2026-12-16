#include "paintsplash.h"

struct Holder02283AF8 {
    u8 _pad0x00[0x40];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Holder02283AF8, mField0x40, 0x40);

static u32 getInnerField_02283AF8(u32 unused, Holder02283AF8* self)
{
    PAINTSPLASH_FUNC(0x02283AF8, u32, unused, self);
    u32 innerAddr = self->mField0x40;
    if (innerAddr == 0u) {
        return 0;
    }
    return gabi::load<u32>(innerAddr + 0x140u);
}

VERIFY(0x02283AF8, getInnerField_02283AF8);
