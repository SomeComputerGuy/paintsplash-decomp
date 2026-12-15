#include "paintsplash.h"

struct Self02301FD8 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x8918[0x890C];
    be<s32> mMode0x8918;
};

PAINTSPLASH_OFFSET(Self02301FD8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self02301FD8, mMode0x8918, 0x8918);

static u32 getFieldOrGlobal_02301FD8(Self02301FD8* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02301FD8, u32, self, arg2);
    if (arg2 != 0) {
        return self->mField0x8.get();
    }
    s32 mode = self->mMode0x8918.get();
    if (mode == 2 || mode == 3 || mode == 4 || mode == 8) {
        return self->mField0x8.get();
    }
    return gabi::at<be<u32>>(0x100B0000u + 0x5F0Cu)->get();
}

VERIFY(0x02301FD8, getFieldOrGlobal_02301FD8);
