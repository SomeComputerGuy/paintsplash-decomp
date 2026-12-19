#include "paintsplash.h"
#include "Class_021528C8.h"
#include "g_globals.h"

struct QueueState02152828 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(QueueState02152828, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QueueState02152828, mField0x4, 0x4);
PAINTSPLASH_OFFSET(QueueState02152828, mField0x8, 0x8);
PAINTSPLASH_OFFSET(QueueState02152828, mField0xC, 0xC);

static void restartObject02152828(Class_021528C8* self)
{
    PAINTSPLASH_FUNC(0x02152828, void, self);
    if (self->field_0x1 == 0) {
        return;
    }
    if ((self->mPairField0x0 | self->mPairField0x4) != 0
        && gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x458u) != 0) {
        gabi::FrameLocal<QueueState02152828> local(8u);
        local->mField0x0 = self->mPairField0x0.get(), local->mField0x4 = self->mPairField0x4.get(), local->mField0x8 = 0, local->mField0xC = 0;
        gabi::call<void>(0x02165CE0, g_100B5F50.get(), local.get());
        self->mPairField0x0 = 0, self->mPairField0x4 = 0;
    }
    gabi::call<void>(0x02133160, self);
}

VERIFY(0x02152828, restartObject02152828);
