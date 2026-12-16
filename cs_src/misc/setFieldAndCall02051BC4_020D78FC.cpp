#include "paintsplash.h"

struct Object020D78FC {
    u8 _pad0x1F28[0x1F28];
    be<u8> mState0x1F28;
    u8 _pad0x1F2C[0x1F2C - 0x1F28 - 1];
    be<u32> mField0x1F2C;
    u8 _pad0x1F7C[0x1F7C - 0x1F2C - 4];
    be<u32> mArg0x1F7C;
};

PAINTSPLASH_OFFSET(Object020D78FC, mState0x1F28, 0x1F28);
PAINTSPLASH_OFFSET(Object020D78FC, mField0x1F2C, 0x1F2C);
PAINTSPLASH_OFFSET(Object020D78FC, mArg0x1F7C, 0x1F7C);

static s32 setFieldAndCall02051BC4_020D78FC(Object020D78FC* self, u32 unusedArgR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x020D78FC, s32, self, unusedArgR4, argR5, argR6);
    self->mArg0x1F7C = argR5; self->mState0x1F28 = 1u; u32 diff = argR6 - 6u;
    if (diff == 0u || diff == 1u || diff == 2u) {
        self->mState0x1F28 = 0u;
        return -7;
    }
    u32 argR3 = 0u;
    if (!(argR6 == 0u || argR6 == 1u || argR6 == 2u)) {
        argR3 = 1u;
        if ((s32)argR5 == 0) {
            self->mState0x1F28 = 0u;
            return -5;
        }
    }
    s32 result = (s32)gabi::call<u32>(0x02051BC4, argR3, unusedArgR4, argR6, 0u, &self->mField0x1F2C);
    if (result < 0)
        self->mState0x1F28 = 0u;
    return result;
}

VERIFY(0x020D78FC, setFieldAndCall02051BC4_020D78FC);
