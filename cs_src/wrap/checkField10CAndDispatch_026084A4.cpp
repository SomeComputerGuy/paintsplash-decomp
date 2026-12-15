#include "paintsplash.h"

struct SubObject026084A4 {
    be<u32> mField0x0;
};

struct Object026084A4 {
    u8 _pad0x10[0x10];
    SubObject026084A4 mSub0x10;
    u8 _pad0x10C[0x10C - 0x14];
    be<s32> mField0x10C;
};

PAINTSPLASH_OFFSET(Object026084A4, mSub0x10, 0x10);
PAINTSPLASH_OFFSET(Object026084A4, mField0x10C, 0x10C);

static u32 checkField10CAndDispatch_026084A4(Object026084A4* self)
{
    PAINTSPLASH_FUNC(0x026084A4, u32, self);
    s32 value = self->mField0x10C;
    if (value <= 0) return 1;
    if (value != 2) return 0;
    return gabi::call<u32>(0x026320CC, &self->mSub0x10, 0u) == 0;
}

VERIFY(0x026084A4, checkField10CAndDispatch_026084A4);
