#include "paintsplash.h"

struct Object0274626C {
    be<u32> mCurrent0x0;
};

PAINTSPLASH_OFFSET(Object0274626C, mCurrent0x0, 0);

static void swapCurrentObject_0274626C(Object0274626C* self)
{
    PAINTSPLASH_FUNC(0x0274626C, void, self);
    u32 previous = *gabi::at<be<u32>>(0xFFFF8614u);
    if ((s32)self->mCurrent0x0 != 0 || gabi::ea(self) == previous) return;
    *gabi::at<be<u32>>(0xFFFF8614u) = gabi::ea(self); self->mCurrent0x0 = previous;
}

VERIFY(0x0274626C, swapCurrentObject_0274626C);
