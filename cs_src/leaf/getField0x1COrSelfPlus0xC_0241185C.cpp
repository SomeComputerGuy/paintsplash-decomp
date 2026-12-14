#include "paintsplash.h"

struct Object0241185C {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object0241185C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0241185C, mField0x24, 0x24);

static u32 getField0x1COrSelfPlus0xC_0241185C(Object0241185C* self)
{
    PAINTSPLASH_FUNC(0x0241185C, u32, self);
    if (self->mField0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->mField0x1C;
}

VERIFY(0x0241185C, getField0x1COrSelfPlus0xC_0241185C);
