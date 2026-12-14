#include "paintsplash.h"

struct Object023D2BA0 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x24[0x24 - 0x1C - 4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object023D2BA0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object023D2BA0, mField0x24, 0x24);

static u32 selectField0x1COrSelfPlus0xC_023D2BA0(Object023D2BA0* self)
{
    PAINTSPLASH_FUNC(0x023D2BA0, u32, self);
    if ((self->mField0x24 & 0xFFFFFFF0u) == 0u) return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x023D2BA0, selectField0x1COrSelfPlus0xC_023D2BA0);
