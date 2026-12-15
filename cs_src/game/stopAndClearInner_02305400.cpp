#include "paintsplash.h"

struct InnerVtable02305400 {
    u8 _pad0x0C[0x0C];
    be<u32> mStopFunc;
};

struct Inner02305400 {
    u8 _pad0x250[0x250];
    gptr<InnerVtable02305400> mVtable;
};

struct Holder02305400 {
    gptr<Inner02305400> mInner;
};

PAINTSPLASH_OFFSET(Inner02305400, mVtable, 0x250);
PAINTSPLASH_OFFSET(InnerVtable02305400, mStopFunc, 0x0C);
PAINTSPLASH_OFFSET(Holder02305400, mInner, 0x00);

static void stopAndClearInner_02305400(Holder02305400* self)
{
    PAINTSPLASH_FUNC(0x02305400, void, self);
    if (self->mInner.get() == nullptr) return;
    gabi::call<void>(0x022F0174, self->mInner.get());
    Inner02305400* inner = self->mInner.get();
    if (inner != nullptr) gabi::call_ptr<void>(inner->mVtable->mStopFunc, inner, 3u); self->mInner = nullptr;
}

VERIFY(0x02305400, stopAndClearInner_02305400);
