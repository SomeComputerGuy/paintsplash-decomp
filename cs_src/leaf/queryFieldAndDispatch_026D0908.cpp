#include "paintsplash.h"

struct Self026D0908 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Self026D0908, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self026D0908, mField0x3C, 0x3C);

static u32 queryFieldAndDispatch_026D0908(Self026D0908* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026D0908, u32, self, argument);
    if (self->mField0x38 != 0u) {
        u32 queried = gabi::call<u32>(0x026D079C, self->mField0x3C.get(), argument);
        if ((s32)queried != -1) return gabi::call<u32>(0x026D08AC, self->mField0x38.get(), queried);
    }
    return 0u;
}

VERIFY(0x026D0908, queryFieldAndDispatch_026D0908);
