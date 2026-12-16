#include "paintsplash.h"

struct RefHandle023742E0 {
    u8 _pad0x8[8];
    be<s32> mCount023742E0;
    be<u32> mInner023742E0;
};

PAINTSPLASH_OFFSET(RefHandle023742E0, mCount023742E0, 8);
PAINTSPLASH_OFFSET(RefHandle023742E0, mInner023742E0, 0xC);

static u32 releaseRef023742E0(RefHandle023742E0* self)
{
    PAINTSPLASH_FUNC(0x023742E0, u32, self);
    if (self->mCount023742E0.get() != 0) {
        self->mCount023742E0 = self->mCount023742E0.get() - 1;
        return 1u;
    }
    u32 inner = self->mInner023742E0.get();
    u32 fn = gabi::load<u32>(inner + 0xCu);
    gabi::call_ptr<void>(fn, self);
    return 0u;
}

VERIFY(0x023742E0, releaseRef023742E0);
