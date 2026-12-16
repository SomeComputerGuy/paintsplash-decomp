#include "paintsplash.h"


struct Inner02215DF0 {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
};

struct Self02215DF0 {
    u8 _pad0x10[0x10];
    gptr<Inner02215DF0> mInner0x10;
};

PAINTSPLASH_OFFSET(Self02215DF0, mInner0x10, 0x10);
PAINTSPLASH_OFFSET(Inner02215DF0, mFunc0xC, 0xC);

static void clearGlobalAndRelease_02215DF0()
{
    PAINTSPLASH_FUNC(0x02215DF0, void);
    u32 stored = gabi::load<u32>(0x100B4720u);
    if (stored == 0) {
        return;
    }
    Self02215DF0* self = gabi::at<Self02215DF0>(stored);
    gabi::call_ptr<void>(self->mInner0x10->mFunc0xC, self, 3);
    gabi::call<void>(0x0274616C, gabi::load<u32>(0x100D879Cu), 0xFFFFFFFFu, 0x48u, 0u, 1u, 0u);
    gabi::store<u32>(0x100B4720u, 0u);
}

VERIFY(0x02215DF0, clearGlobalAndRelease_02215DF0);
