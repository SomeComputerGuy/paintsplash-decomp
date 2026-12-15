#include "paintsplash.h"

struct Holder0226129C {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct Pair0226129C {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Object0226129C {
    u8 _pad0x540[0x540];
    be<u32> mField0x540;
    be<u32> mField0x544;
    u8 _pad0x56C[0x24];
    u8 mSubObject0x56C[4];
    be<u32> mHolder0x570;
};

PAINTSPLASH_OFFSET(Object0226129C, mField0x540, 0x540);
PAINTSPLASH_OFFSET(Object0226129C, mHolder0x570, 0x570);
PAINTSPLASH_OFFSET(Holder0226129C, mFunc0x14, 0x14);

static constexpr u32 kPairOffset = 8;

static u32 dispatchStoredPair_0226129C(Object0226129C* self)
{
    PAINTSPLASH_FUNC(0x0226129C, u32, self);
    if ((self->mField0x540.get() | self->mField0x544.get()) == 0u) return 0;
    if (gabi::call<s32>(0x02414A40, gabi::at<be<u32>>(gabi::ea(self) + 0x540u)) == 0) return 0;
    Holder0226129C* holder = gabi::at<Holder0226129C>(self->mHolder0x570.get());
    gabi::call_ptr<void>(holder->mFunc0x14.get(), gabi::at<u8>(gabi::ea(self) + 0x56Cu));
    gabi::FrameLocal<Pair0226129C> pair(kPairOffset);
    pair->mSecond = self->mField0x544.get(); pair->mFirst = self->mField0x540.get();
    return gabi::call<u32>(0x025A3BDC, pair.get(), gabi::load<u32>(gabi::ea(self) + 0x56Cu));
}

VERIFY(0x0226129C, dispatchStoredPair_0226129C);
