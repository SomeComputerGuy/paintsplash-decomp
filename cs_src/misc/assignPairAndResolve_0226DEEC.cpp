#include "paintsplash.h"

struct SourcePair0226DEEC {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct Resolved0226DEEC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Self0226DEEC {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mResolved0x8;
};

PAINTSPLASH_OFFSET(SourcePair0226DEEC, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(SourcePair0226DEEC, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Resolved0226DEEC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0226DEEC, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Self0226DEEC, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Self0226DEEC, mResolved0x8, 0x8);

static Self0226DEEC* assignPairAndResolve0226DEEC(Self0226DEEC* self, SourcePair0226DEEC* source)
{
    PAINTSPLASH_FUNC(0x0226DEEC, Self0226DEEC*, self, source);
    u32 first = source->mFirst0x0.get(), second = source->mSecond0x4.get();
    self->mFirst0x0 = first, self->mSecond0x4 = second;
    Resolved0226DEEC* resolved = gabi::call<Resolved0226DEEC*>(0x02414A40, self);
    if (resolved == nullptr) {
        self->mResolved0x8 = 0u;
    } else {
        resolved = gabi::call<Resolved0226DEEC*>(0x02414A40, self);
        self->mResolved0x8 = resolved->mField0x14.get();
    }
    return self;
}

VERIFY(0x0226DEEC, assignPairAndResolve0226DEEC);
