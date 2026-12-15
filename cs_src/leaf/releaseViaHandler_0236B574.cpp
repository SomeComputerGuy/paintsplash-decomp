#include "paintsplash.h"

struct Handler0236B574 {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
};

struct Self0236B574 {
    u8 _pad0x8[0x8];
    be<s32> mCount0x8;
    gptr<Handler0236B574> mHandler0xC;
};

PAINTSPLASH_OFFSET(Handler0236B574, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Self0236B574, mCount0x8, 0x8);
PAINTSPLASH_OFFSET(Self0236B574, mHandler0xC, 0xC);

static u32 releaseViaHandler_0236B574(Self0236B574* self)
{
    PAINTSPLASH_FUNC(0x0236B574, u32, self);
    if (self->mCount0x8 != 0) {
        self->mCount0x8 -= 1;
        return 1u;
    }
    gabi::call_ptr<void>(self->mHandler0xC->mFunc0xC.get(), self);
    return 0u;
}

VERIFY(0x0236B574, releaseViaHandler_0236B574);
