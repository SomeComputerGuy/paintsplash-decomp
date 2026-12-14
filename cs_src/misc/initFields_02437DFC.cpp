#include "paintsplash.h"

struct InitFields02437DFC {
    u8 _pad0xA8[0xA8];
    be<u32> mField0xA8;
    be<u32> mField0xAC;
    be<u8> mField0xB0;
    u8 _pad0xB1[3];
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(InitFields02437DFC, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(InitFields02437DFC, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(InitFields02437DFC, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(InitFields02437DFC, mField0xB4, 0xB4);

static void initFields_02437DFC(InitFields02437DFC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02437DFC, void, self, value);
    self->mField0xB4 = value, self->mField0xB0 = 1, self->mField0xA8 = 0x7CBu, self->mField0xAC = 0x848u;
}

VERIFY(0x02437DFC, initFields_02437DFC);
