#include "paintsplash.h"
#include "Class_0217AAA4.h"
#include "g_globals.h"

struct QueueState0217AA04 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(QueueState0217AA04, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QueueState0217AA04, mField0x4, 0x4);
PAINTSPLASH_OFFSET(QueueState0217AA04, mField0x8, 0x8);
PAINTSPLASH_OFFSET(QueueState0217AA04, mField0xC, 0xC);

static void restartObject0217AA04(Class_0217AAA4* self)
{
    PAINTSPLASH_FUNC(0x0217AA04, void, self);
    if (self->field_0x1 == 0) {
        return;
    }
    if ((self->mPairField0x0 | self->mPairField0x4) != 0
        && gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x260u) != 0) {
        gabi::FrameLocal<QueueState0217AA04> local(8u);
        local->mField0x0 = self->mPairField0x0.get(), local->mField0x4 = self->mPairField0x4.get(), local->mField0x8 = 0, local->mField0xC = 0;
        gabi::call<void>(0x02165CE0, g_100B5F50.get(), local.get());
        self->mPairField0x0 = 0, self->mPairField0x4 = 0;
    }
    gabi::call<void>(0x0217A6C8, self);
}

VERIFY(0x0217AA04, restartObject0217AA04);
