#include "paintsplash.h"

struct RefHandle0233EC8C {
    u8 _pad0x8[8];
    be<s32> mCount0233EC8C;
    be<u32> mInner0233EC8C;
};

PAINTSPLASH_OFFSET(RefHandle0233EC8C, mCount0233EC8C, 8);
PAINTSPLASH_OFFSET(RefHandle0233EC8C, mInner0233EC8C, 0xC);

static u32 releaseRef0233EC8C(RefHandle0233EC8C* self)
{
    PAINTSPLASH_FUNC(0x0233EC8C, u32, self);
    if (self->mCount0233EC8C.get() != 0) {
        self->mCount0233EC8C = self->mCount0233EC8C.get() - 1;
        return 1u;
    }
    u32 inner = self->mInner0233EC8C.get();
    u32 fn = gabi::load<u32>(inner + 0xCu);
    gabi::call_ptr<void>(fn, self);
    return 0u;
}

VERIFY(0x0233EC8C, releaseRef0233EC8C);
