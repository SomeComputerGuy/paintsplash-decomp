#include "paintsplash.h"

struct RefHandle02370E20 {
    u8 _pad0x8[8];
    be<s32> mCount02370E20;
    be<u32> mInner02370E20;
};

PAINTSPLASH_OFFSET(RefHandle02370E20, mCount02370E20, 8);
PAINTSPLASH_OFFSET(RefHandle02370E20, mInner02370E20, 0xC);

static u32 releaseRef02370E20(RefHandle02370E20* self)
{
    PAINTSPLASH_FUNC(0x02370E20, u32, self);
    if (self->mCount02370E20.get() != 0) {
        self->mCount02370E20 = self->mCount02370E20.get() - 1;
        return 1u;
    }
    u32 inner = self->mInner02370E20.get();
    u32 fn = gabi::load<u32>(inner + 0xCu);
    gabi::call_ptr<void>(fn, self);
    return 0u;
}

VERIFY(0x02370E20, releaseRef02370E20);
