#include "paintsplash.h"

struct Self026B8900 {
    u8 _pad0xBD0[0xBD0];
    be<u32> mMasks0xBD0[8];
    be<u32> mValues0xBF0[8];
};

PAINTSPLASH_OFFSET(Self026B8900, mMasks0xBD0, 0xBD0);
PAINTSPLASH_OFFSET(Self026B8900, mValues0xBF0, 0xBF0);

static u32 findMaskedValue_026B8900(Self026B8900* self, u32 unusedArgument, u32 firstMask, u32 mask)
{
    PAINTSPLASH_FUNC(0x026B8900, u32, self, unusedArgument, firstMask, mask);
    for (u32 index = 0; index < 8; ++index) {
        if ((mask & self->mMasks0xBD0[index]) != 0u) return self->mValues0xBF0[index];
    }
    return 0u;
}

VERIFY(0x026B8900, findMaskedValue_026B8900);
