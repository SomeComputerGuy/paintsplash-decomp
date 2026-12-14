#include "paintsplash.h"

struct Object02269A44 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02269A44, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02269A44, mField0x24, 0x24);

static u32 getField0x1COrSelfPlus0xC_02269A44(Object02269A44* self)
{
    PAINTSPLASH_FUNC(0x02269A44, u32, self);
    if ((self->mField0x24 & ~0xFu) == 0u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->mField0x1C;
}

VERIFY(0x02269A44, getField0x1COrSelfPlus0xC_02269A44);
