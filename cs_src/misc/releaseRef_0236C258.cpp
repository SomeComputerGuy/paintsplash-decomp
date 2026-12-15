#include "paintsplash.h"

struct RefHandle0236C258 {
    u8 _pad0x8[8];
    be<s32> mCount0236C258;
    be<u32> mInner0236C258;
};

PAINTSPLASH_OFFSET(RefHandle0236C258, mCount0236C258, 8);
PAINTSPLASH_OFFSET(RefHandle0236C258, mInner0236C258, 0xC);

static u32 releaseRef0236C258(RefHandle0236C258* self)
{
    PAINTSPLASH_FUNC(0x0236C258, u32, self);
    if (self->mCount0236C258.get() != 0) {
        self->mCount0236C258 = self->mCount0236C258.get() - 1;
        return 1u;
    }
    u32 inner = self->mInner0236C258.get();
    u32 fn = gabi::load<u32>(inner + 0xCu);
    gabi::call_ptr<void>(fn, self);
    return 0u;
}

VERIFY(0x0236C258, releaseRef0236C258);
