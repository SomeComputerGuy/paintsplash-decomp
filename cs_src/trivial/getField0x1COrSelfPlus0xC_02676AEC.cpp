#include "paintsplash.h"

struct Object02676AEC {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x24[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02676AEC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02676AEC, mField0x24, 0x24);

static u32 getField0x1COrSelfPlus0xC_02676AEC(Object02676AEC* self)
{
    PAINTSPLASH_FUNC(0x02676AEC, u32, self);
    if ((self->mField0x24 & 0xFFFFFFF0u) == 0) {
        return gabi::ea(self) + 0xCu;
    }
    return self->mField0x1C;
}

VERIFY(0x02676AEC, getField0x1COrSelfPlus0xC_02676AEC);
