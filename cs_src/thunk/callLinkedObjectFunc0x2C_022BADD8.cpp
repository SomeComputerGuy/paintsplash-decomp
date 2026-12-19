#include "paintsplash.h"
#include "Class_022BADD8.h"

static u32 callLinkedObjectFunc0x2C_022BADD8(Class_022BADD8* self)
{
    PAINTSPLASH_FUNC(0x022BADD8, u32, self);
    if (self->mHasTarget0x7848 == 0) return gabi::ea(self);
    return gabi::call_ptr<u32>(*gabi::at<be<u32>>(*gabi::at<be<u32>>((u32)self->mTargetAddress0x784C + 0xAB024u) + 0x2Cu), (u32)self->mTargetAddress0x784C);
}

VERIFY(0x022BADD8, callLinkedObjectFunc0x2C_022BADD8);
