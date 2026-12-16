#include "paintsplash.h"

struct QueueObject020AF8BC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[0x1C];
    be<u32> mField0x34;
};

struct QueueEntry020AF8BC {
    be<u32> mField0x0;
    be<u8> mField0x4;
    u8 _pad0x5[3];
};

PAINTSPLASH_OFFSET(QueueObject020AF8BC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(QueueObject020AF8BC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(QueueEntry020AF8BC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QueueEntry020AF8BC, mField0x4, 0x4);

static s32 drainQueue020AF8BC(QueueObject020AF8BC* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x020AF8BC, s32, self, arg2);
    u32 current = self->mField0x34.get();
    if (current == 0) {
        return -16;
    }
    gabi::FrameLocal<QueueEntry020AF8BC> local(8u);
    while (true) {
        u32 entry = gabi::call<u32>(0x020FBB4C, local.get(), arg2);
        s32 result = (s32)gabi::call<u32>(0x020488AC, gabi::ea(self) + 0xCCu, current, entry);
        gabi::call<void>(0x020FBA7C, local.get(), 2u);
        if (result >= 0) {
            return result;
        }
        current = gabi::call<u32>(0x020D8CD0, self->mField0x14.get(), current);
        if (current == 0) {
            return -16;
        }
    }
}

VERIFY(0x020AF8BC, drainQueue020AF8BC);
