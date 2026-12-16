#include "paintsplash.h"

struct Self02716BA8 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Self02716BA8, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Self02716BA8, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self02716BA8, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self02716BA8, mField0x54, 0x54);

static s32 callFieldTarget_02716BA8(Self02716BA8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02716BA8, s32, self, arg);
    if (arg == 0u)
        return -1;
    u32 target = self->mField0x50.get();
    if (target == 0u)
        return 0;
    return gabi::call<s32>(0x02718C84, target, arg);
}

VERIFY(0x02716BA8, callFieldTarget_02716BA8);
