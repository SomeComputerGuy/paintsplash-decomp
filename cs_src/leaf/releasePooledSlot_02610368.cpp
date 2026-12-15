#include "paintsplash.h"

struct PooledSlot02610368 {
    be<u32> mField0x0;
    be<f32> mValue0x4;
    be<f32> mValue0x8;
    be<f32> mValue0xC;
};

struct Pool02610368 {
    u8 _pad0x158[0x158];
    u8 _pad0x1A8[0x50];
    be<u32> mCount0x1A8;
};

PAINTSPLASH_OFFSET(Pool02610368, mCount0x1A8, 0x1A8);

static void releasePooledSlot_02610368(Pool02610368* self)
{
    PAINTSPLASH_FUNC(0x02610368, void, self);
    s32 count = (s32)self->mCount0x1A8;
    if (count == 0) return;
    count -= 1; self->mCount0x1A8 = (u32)count; u32 offset = (((u32)count << 4) | ((u32)count >> 28)) & 0xFFFFFFF0u;
    PooledSlot02610368* slot = gabi::at<PooledSlot02610368>(gabi::ea(self) + 0x158u + offset); f32 value = gabi::load<f32>(0x1008F000u);
    slot->mField0x0 = 0xFFFFFFFFu, slot->mValue0x4 = value, slot->mValue0x8 = value, slot->mValue0xC = value;
}

VERIFY(0x02610368, releasePooledSlot_02610368);
