#include "paintsplash.h"

struct Self02666CA4 {
    u8 _pad0x354[0x354];
    be<s16> mField0x354;
};

PAINTSPLASH_OFFSET(Self02666CA4, mField0x354, 0x354);

static u32 queryFieldOrDefault_02666CA4(Self02666CA4* self)
{
    PAINTSPLASH_FUNC(0x02666CA4, u32, self);
    u32 result = gabi::call<u32>(0x02666BB4, self, (s32)self->mField0x354);
    if (result == 0) {
        return 1u;
    }
    return gabi::call<u32>(0x02674F70, result);
}

VERIFY(0x02666CA4, queryFieldOrDefault_02666CA4);
