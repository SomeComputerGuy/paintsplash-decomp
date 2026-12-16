#include "paintsplash.h"

struct CopiedFields0260AE90 {
    u8 _pad0x0[0x04];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    u8 _pad0x10[0x320];
    be<u32> mField0x330;
    be<u8> mFlag0x334;
};

PAINTSPLASH_OFFSET(CopiedFields0260AE90, mField0x04, 0x04);
PAINTSPLASH_OFFSET(CopiedFields0260AE90, mField0x08, 0x08);
PAINTSPLASH_OFFSET(CopiedFields0260AE90, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(CopiedFields0260AE90, mField0x330, 0x330);
PAINTSPLASH_OFFSET(CopiedFields0260AE90, mFlag0x334, 0x334);

static void copyGlobalFields_0260AE90(CopiedFields0260AE90* self)
{
    PAINTSPLASH_FUNC(0x0260AE90, void, self);
    self->mField0x04 = gabi::load<u32>(gabi::load<u32>(0x100B5F54u) + 0xF4u), self->mField0x08 = gabi::load<u32>(gabi::load<u32>(0x100B5F54u) + 0xF8u), self->mField0x0C = gabi::load<u32>(gabi::load<u32>(0x100B5F54u) + 0xFCu), self->mFlag0x334 = 0, self->mField0x330 = 0;
}

VERIFY(0x0260AE90, copyGlobalFields_0260AE90);
