#include "paintsplash.h"

struct Range021D92D8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Range021D92D8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Range021D92D8, mField0x8, 0x8);

static u32 maskFromQuotient_021D92D8(Range021D92D8* self)
{
    PAINTSPLASH_FUNC(0x021D92D8, u32, self);
    u32 quotient = self->mField0x4;
    if (static_cast<s32>(quotient) == 0) {
        return 1;
    }
    s32 difference = static_cast<s32>(self->mField0x8 - quotient);
    return difference >= -47 && difference <= 47 ? 1u : 0u;
}

VERIFY(0x021D92D8, maskFromQuotient_021D92D8);
