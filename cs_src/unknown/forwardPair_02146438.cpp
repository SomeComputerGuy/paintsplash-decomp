#include "paintsplash.h"

struct Pair02146438 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Object02146438 {
    u8 _pad0x208[0x208];
    Pair02146438 mPair0x208;
};

PAINTSPLASH_OFFSET(Pair02146438, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair02146438, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02146438, mPair0x208, 0x208);

static void forwardPair_02146438(Object02146438* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02146438, void, self, value);
    if ((self->mPair0x208.mField0x0.get() | self->mPair0x208.mField0x4.get()) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, gabi::at<Pair02146438>(gabi::ea(self) + 0x208u)) == 0) {
        return;
    }
    gabi::Local<Pair02146438> local;
    local->mField0x0 = self->mPair0x208.mField0x0.get(), local->mField0x4 = self->mPair0x208.mField0x4.get();
    gabi::call<void>(0x025A3BA0, local.get(), value);
}

VERIFY(0x02146438, forwardPair_02146438);
