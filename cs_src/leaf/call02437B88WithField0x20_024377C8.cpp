#include "paintsplash.h"

struct Object024377C8 {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
    u8 _pad0x4[0x4];
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(Object024377C8, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Object024377C8, mField0x70, 0x70);

static u32 call02437B88WithField0x20_024377C8(Object024377C8* self, u32 value, u32 other)
{
    PAINTSPLASH_FUNC(0x024377C8, u32, self, value, other);
    if (value == 0 || self->mField0x70 == 3u || value == self->mField0x68) {
        return 0;
    }
    return gabi::call<u32>(0x02437B88, gabi::ea(self) + 0x20u, value, other);
}

VERIFY(0x024377C8, call02437B88WithField0x20_024377C8);
