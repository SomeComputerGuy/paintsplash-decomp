#include "paintsplash.h"

struct RefHandle0236F7A8 {
    u8 _pad0x8[8];
    be<s32> mCount0236F7A8;
    be<u32> mInner0236F7A8;
};

PAINTSPLASH_OFFSET(RefHandle0236F7A8, mCount0236F7A8, 8);
PAINTSPLASH_OFFSET(RefHandle0236F7A8, mInner0236F7A8, 0xC);

static u32 releaseRef0236F7A8(RefHandle0236F7A8* self)
{
    PAINTSPLASH_FUNC(0x0236F7A8, u32, self);
    if (self->mCount0236F7A8.get() != 0) {
        self->mCount0236F7A8 = self->mCount0236F7A8.get() - 1;
        return 1u;
    }
    u32 inner = self->mInner0236F7A8.get();
    u32 fn = gabi::load<u32>(inner + 0xCu);
    gabi::call_ptr<void>(fn, self);
    return 0u;
}

VERIFY(0x0236F7A8, releaseRef0236F7A8);
