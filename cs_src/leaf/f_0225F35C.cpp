#include "paintsplash.h"

struct Self0225F35C {
    u8 _pad0x540[0x540];
    be<u32> mField0x540;
    be<u32> mField0x544;
};

struct Pair0225F35C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

static void f_0225F35C(Self0225F35C* self)
{
    PAINTSPLASH_FUNC(0x0225F35C, void, self);
    if ((self->mField0x540 | self->mField0x544) == 0) {
        return;
    }
    if ((s32)gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x540u) == 0) {
        return;
    }
    gabi::FrameLocal<Pair0225F35C> pair(16u);
    gabi::store<u32>(gabi::ea(pair.get()) + 0u, gabi::load<u32>(gabi::ea(self) + 0x540u));
    gabi::store<u32>(gabi::ea(pair.get()) + 4u, gabi::load<u32>(gabi::ea(self) + 0x544u));
    gabi::call<void>(0x025A386Cu, pair.get());
    gabi::FrameLocal<Pair0225F35C> pair8(8u);
    gabi::call<void>(0x02414A6Cu, pair8.get(), 0u);
    self->mField0x540 = pair8->mFirst0x0, self->mField0x544 = pair8->mSecond0x4;
}

VERIFY(0x0225F35C, f_0225F35C);
