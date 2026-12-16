#include "paintsplash.h"

struct Self022BADFC {
    u8 _pad0x7848[0x7848];
    be<u8> mHasTarget0x7848;
    u8 _pad0x7849[0x3];
    be<u32> mTargetAddress0x784C;
};

PAINTSPLASH_OFFSET(Self022BADFC, mHasTarget0x7848, 0x7848);
PAINTSPLASH_OFFSET(Self022BADFC, mTargetAddress0x784C, 0x784C);

static u32 callLinkedObjectFunc0x34_022BADFC(Self022BADFC* self)
{
    PAINTSPLASH_FUNC(0x022BADFC, u32, self);
    if (self->mHasTarget0x7848 == 0) return gabi::ea(self);
    return gabi::call_ptr<u32>(*gabi::at<be<u32>>(*gabi::at<be<u32>>((u32)self->mTargetAddress0x784C + 0xAB024u) + 0x34u), (u32)self->mTargetAddress0x784C);
}

VERIFY(0x022BADFC, callLinkedObjectFunc0x34_022BADFC);
