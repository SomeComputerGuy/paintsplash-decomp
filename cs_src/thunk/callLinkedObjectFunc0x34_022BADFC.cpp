#include "paintsplash.h"
#include "Class_022BADFC.h"

static u32 callLinkedObjectFunc0x34_022BADFC(Class_022BADFC* self)
{
    PAINTSPLASH_FUNC(0x022BADFC, u32, self);
    if (self->mHasTarget0x7848 == 0) return gabi::ea(self);
    return gabi::call_ptr<u32>(*gabi::at<be<u32>>(*gabi::at<be<u32>>((u32)self->mTargetAddress0x784C + 0xAB024u) + 0x34u), (u32)self->mTargetAddress0x784C);
}

VERIFY(0x022BADFC, callLinkedObjectFunc0x34_022BADFC);
