#include "paintsplash.h"

struct RefHandle0236D1B8 {
    u8 _pad0x8[8];
    be<s32> mCount0236D1B8;
    be<u32> mInner0236D1B8;
};

PAINTSPLASH_OFFSET(RefHandle0236D1B8, mCount0236D1B8, 8);
PAINTSPLASH_OFFSET(RefHandle0236D1B8, mInner0236D1B8, 0xC);

static u32 releaseRef0236D1B8(RefHandle0236D1B8* self)
{
    PAINTSPLASH_FUNC(0x0236D1B8, u32, self);
    if (self->mCount0236D1B8.get() != 0) {
        self->mCount0236D1B8 = self->mCount0236D1B8.get() - 1;
        return 1u;
    }
    u32 inner = self->mInner0236D1B8.get();
    u32 fn = gabi::load<u32>(inner + 0xCu);
    gabi::call_ptr<void>(fn, self);
    return 0u;
}

VERIFY(0x0236D1B8, releaseRef0236D1B8);
