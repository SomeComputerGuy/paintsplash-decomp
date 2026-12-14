#include "paintsplash.h"

struct Handler02368284 {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
};

struct Self02368284 {
    u8 _pad0x8[0x8];
    be<s32> mCount0x8;
    gptr<Handler02368284> mHandler0xC;
};

PAINTSPLASH_OFFSET(Handler02368284, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Self02368284, mCount0x8, 0x8);
PAINTSPLASH_OFFSET(Self02368284, mHandler0xC, 0xC);

static u32 releaseViaHandler_02368284(Self02368284* self)
{
    PAINTSPLASH_FUNC(0x02368284, u32, self);
    if (self->mCount0x8 != 0) {
        self->mCount0x8 -= 1;
        return 1u;
    }
    gabi::call_ptr<void>(self->mHandler0xC->mFunc0xC.get(), self);
    return 0u;
}

VERIFY(0x02368284, releaseViaHandler_02368284);
