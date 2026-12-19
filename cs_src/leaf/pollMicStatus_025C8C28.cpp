#include "paintsplash.h"
#include "g_globals.h"

struct Self025C8C28 {
    u8 _pad0x4[4];
    be<u8> mActive0x4;
    u8 _pad0x5[3];
    be<u32> mHandle0x8;
    u8 _pad0xC[8];
    be<u32> mStatus0x14;
    u8 _pad0x18[8];
    be<s32> mResult0x20;
    be<u8> mDone0x24;
};

PAINTSPLASH_OFFSET(Self025C8C28, mActive0x4, 0x4);
PAINTSPLASH_OFFSET(Self025C8C28, mHandle0x8, 0x8);
PAINTSPLASH_OFFSET(Self025C8C28, mStatus0x14, 0x14);
PAINTSPLASH_OFFSET(Self025C8C28, mResult0x20, 0x20);
PAINTSPLASH_OFFSET(Self025C8C28, mDone0x24, 0x24);

static void pollMicStatus_025C8C28(Self025C8C28* self)
{
    PAINTSPLASH_FUNC(0x025C8C28, void, self);
    if (self->mActive0x4 == 0) {
        return;
    }
    gabi::call<void>(0xC0004650, 0x101663D0u);
    if (g_10166408.get() != 0) {
        gabi::call<void>(0x025C8434, self);
    }
    self->mDone0x24 = 0;
    for (;;) {
        s32 status = gabi::call<s32>(0xC0005410, self->mHandle0x8.get(), gabi::ea(self) + 0x14);
        self->mResult0x20 = status;
        if (status == -7) {
            gabi::call<void>(0x025C8540, self);
            gabi::call<void>(0xC0004658, 0x101663D0u);
            return;
        }
        u32 flags = self->mStatus0x14;
        if ((flags & 4u) == 0) {
            gabi::call<void>(0x025C8540, self);
            gabi::call<void>(0xC0004658, 0x101663D0u);
            return;
        }
        if ((flags & 2u) == 0) {
            break;
        }
        if (gabi::call<u32>(0x025C8A54, self) == 0) {
            self->mDone0x24 = 1;
            break;
        }
    }
    gabi::call<void>(0xC0004658, 0x101663D0u);
}

VERIFY(0x025C8C28, pollMicStatus_025C8C28);
