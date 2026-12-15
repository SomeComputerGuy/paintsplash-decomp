#include "paintsplash.h"

struct RestartableObject02152828 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
    u8 _pad0x2[0x456];
    be<u32> mPairField0x0;
    be<u32> mPairField0x4;
};

struct QueueState02152828 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(RestartableObject02152828, mField0x1, 0x1);
PAINTSPLASH_OFFSET(RestartableObject02152828, mPairField0x0, 0x458);
PAINTSPLASH_OFFSET(RestartableObject02152828, mPairField0x4, 0x45C);
PAINTSPLASH_OFFSET(QueueState02152828, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QueueState02152828, mField0x4, 0x4);
PAINTSPLASH_OFFSET(QueueState02152828, mField0x8, 0x8);
PAINTSPLASH_OFFSET(QueueState02152828, mField0xC, 0xC);

static void restartObject02152828(RestartableObject02152828* self)
{
    PAINTSPLASH_FUNC(0x02152828, void, self);
    if (self->mField0x1 == 0) {
        return;
    }
    if ((self->mPairField0x0 | self->mPairField0x4) != 0
        && gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x458u) != 0) {
        gabi::FrameLocal<QueueState02152828> local(8u);
        local->mField0x0 = self->mPairField0x0.get(), local->mField0x4 = self->mPairField0x4.get(), local->mField0x8 = 0, local->mField0xC = 0;
        gabi::call<void>(0x02165CE0, gabi::load<u32>(0x100B5F50u), local.get());
        self->mPairField0x0 = 0, self->mPairField0x4 = 0;
    }
    gabi::call<void>(0x02133160, self);
}

VERIFY(0x02152828, restartObject02152828);
