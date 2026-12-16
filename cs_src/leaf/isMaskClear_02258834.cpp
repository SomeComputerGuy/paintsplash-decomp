#include "paintsplash.h"

struct Holder02258834 {
    u8 _pad0x20[0x20];
    be<u32> mMask0x20;
};

PAINTSPLASH_OFFSET(Holder02258834, mMask0x20, 0x20);

static u32 isMaskClear_02258834(Holder02258834* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02258834, u32, self, mask);
    u32 result = gabi::call<u32>(0x02258828u, mask);
    u32 hit = self->mMask0x20 & result;
    return hit == 0 ? 1u : 0u;
}

VERIFY(0x02258834, isMaskClear_02258834);
