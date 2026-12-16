#include "paintsplash.h"

struct SourcePair0226DF50 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct Resolved0226DF50 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Self0226DF50 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mResolvedField0x8;
};

PAINTSPLASH_OFFSET(SourcePair0226DF50, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(SourcePair0226DF50, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Resolved0226DF50, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0226DF50, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Self0226DF50, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Self0226DF50, mResolvedField0x8, 0x8);

static Self0226DF50* assignPairAndResolve0226DF50(Self0226DF50* self, SourcePair0226DF50* source)
{
    PAINTSPLASH_FUNC(0x0226DF50, Self0226DF50*, self, source);
    u32 first = source->mFirst0x0.get(); u32 second = source->mSecond0x4.get();
    self->mFirst0x0 = first, self->mSecond0x4 = second;
    if (gabi::call<Resolved0226DF50*>(0x02414A40, self) == nullptr) {
        self->mResolvedField0x8 = 0u;
    } else {
        self->mResolvedField0x8 = gabi::call<Resolved0226DF50*>(0x02414A40, self)->mField0x14.get();
    }
    return self;
}

VERIFY(0x0226DF50, assignPairAndResolve0226DF50);
