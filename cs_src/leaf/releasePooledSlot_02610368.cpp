#include "paintsplash.h"
#include "Class_1008FF0C.h"
#include "g_globals.h"

struct PooledSlot02610368 {
    be<u32> mField0x0;
    be<f32> mValue0x4;
    be<f32> mValue0x8;
    be<f32> mValue0xC;
};

static void releasePooledSlot_02610368(Class_1008FF0C* self)
{
    PAINTSPLASH_FUNC(0x02610368, void, self);
    s32 count = (s32)self->mCount0x1A8;
    if (count == 0) return;
    count -= 1; self->mCount0x1A8 = (u32)count; u32 offset = (((u32)count << 4) | ((u32)count >> 28)) & 0xFFFFFFF0u;
    PooledSlot02610368* slot = gabi::at<PooledSlot02610368>(gabi::ea(self) + 0x158u + offset); f32 value = g_1008F000.get();
    slot->mField0x0 = 0xFFFFFFFFu, slot->mValue0x4 = value, slot->mValue0x8 = value, slot->mValue0xC = value;
}

VERIFY(0x02610368, releasePooledSlot_02610368);
