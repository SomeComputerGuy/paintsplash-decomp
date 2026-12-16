#include "paintsplash.h"

struct RefHandle02371C9C {
    u8 _pad0x8[8];
    be<s32> mCount02371C9C;
    be<u32> mInner02371C9C;
};

PAINTSPLASH_OFFSET(RefHandle02371C9C, mCount02371C9C, 8);
PAINTSPLASH_OFFSET(RefHandle02371C9C, mInner02371C9C, 0xC);

static u32 releaseRef02371C9C(RefHandle02371C9C* self)
{
    PAINTSPLASH_FUNC(0x02371C9C, u32, self);
    if (self->mCount02371C9C.get() != 0) {
        self->mCount02371C9C = self->mCount02371C9C.get() - 1;
        return 1u;
    }
    u32 inner = self->mInner02371C9C.get();
    u32 fn = gabi::load<u32>(inner + 0xCu);
    gabi::call_ptr<void>(fn, self);
    return 0u;
}

VERIFY(0x02371C9C, releaseRef02371C9C);
