#include "paintsplash.h"

struct Object02353F04 {
    be<u32> mData;
    u8 _pad0x6[0x2];
    be<u16> mCapacity0x6;
    be<u32> mState;
};

PAINTSPLASH_OFFSET(Object02353F04, mCapacity0x6, 0x6);
PAINTSPLASH_OFFSET(Object02353F04, mState, 0x8);

static void invalidateAndClearRange_02353F04(Object02353F04* self)
{
    PAINTSPLASH_FUNC(0x02353F04, void, self);
    self->mState = self->mState | 12u, gabi::tail_ptr<void>(0xC00043F0, (u32)self->mData, ((u32)self->mCapacity0x6 * 56u + 63u) & ~63u);
}

VERIFY(0x02353F04, invalidateAndClearRange_02353F04);
