#include "paintsplash.h"

struct VTable022854E8 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Self022854E8 {
    be<u32> mField0x0;
    gptr<VTable022854E8> mVtable0x4;
};

PAINTSPLASH_OFFSET(VTable022854E8, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Self022854E8, mVtable0x4, 0x4);

static u32 callVirtual0x14AndReturnField0_022854E8(Self022854E8* self)
{
    PAINTSPLASH_FUNC(0x022854E8, u32, self);
    u32 func = self->mVtable0x4->mFunc0x14;
    gabi::call_ptr<void>(func, self);
    return self->mField0x0;
}

VERIFY(0x022854E8, callVirtual0x14AndReturnField0_022854E8);
