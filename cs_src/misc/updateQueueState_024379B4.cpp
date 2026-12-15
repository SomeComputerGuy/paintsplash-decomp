#include "paintsplash.h"

struct QueueInner024379B4 {
    u8 _opaque[0x48];
};

struct QueueEvent024379B4 {
    u8 _opaque;
};

struct QueueSelf024379B4 {
    u8 _pad0x20[0x20];
    QueueInner024379B4 mInner0x20;
    be<u32> mField0x68;
    u8 _pad0x6C[0x4];
    be<s32> mState0x70;
    QueueEvent024379B4 mEvent0x74;
};

PAINTSPLASH_OFFSET(QueueSelf024379B4, mInner0x20, 0x20);
PAINTSPLASH_OFFSET(QueueSelf024379B4, mField0x68, 0x68);
PAINTSPLASH_OFFSET(QueueSelf024379B4, mState0x70, 0x70);
PAINTSPLASH_OFFSET(QueueSelf024379B4, mEvent0x74, 0x74);

static void updateQueueState_024379B4(QueueSelf024379B4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x024379B4, void, self, argument);
    if (self->mState0x70 == 3)
        return;
    if (self->mState0x70 == 0) {
        self->mState0x70 = 3;
        return;
    }
    if (argument != 0)
        gabi::call<void>(0x02437C00, &self->mInner0x20, self->mField0x68.get(), 0u);
    else
        gabi::call<void>(0x02437B88, &self->mInner0x20, self->mField0x68.get(), 0u);
    if (self->mState0x70 == 1)
        self->mState0x70 = 2;
    gabi::call<void>(0xC0004790, &self->mEvent0x74);
}

VERIFY(0x024379B4, updateQueueState_024379B4);
