#include "paintsplash.h"
#include "Class_0214528C.h"

static void advanceState_0214528C(Class_0214528C* self)
{
    PAINTSPLASH_FUNC(0x0214528C, void, self);
    u32 state = self->mState0x1260;
    if (state == 0) { self->mState0x1260 = 3; } else if (state >= 3 && state <= 6) { self->mState0x1260 = (u32)gabi::at<be<u8>>(0x100198B1)[state]; }
}

VERIFY(0x0214528C, advanceState_0214528C);
