#include "paintsplash.h"

struct Self02654A24 {
    u8 _pad0x4[0x4];
    be<u32> mInner0x4;
    u8 _pad0x28[0x28 - 0x8];
    be<u32> mField0x28;
};

struct Result02654A24 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Self02654A24, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(Self02654A24, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Result02654A24, mField0x78, 0x78);

static void updateFieldByMode_02654A24(Self02654A24* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x02654A24, void, self, mode);
    if (mode == 1) {
        Result02654A24* result = gabi::call<Result02654A24*>(0x02660E04, self->mInner0x4.get());
        s32 check = gabi::call<s32>(0x02358510, result->mField0x78.get(), 7u);
        if (check != 0)
            self->mField0x28 = 2u;
    }
}

VERIFY(0x02654A24, updateFieldByMode_02654A24);
