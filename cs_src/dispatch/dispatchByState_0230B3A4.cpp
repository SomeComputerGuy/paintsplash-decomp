#include "paintsplash.h"
#include "Class_0230B3A4.h"

static void dispatchByState0230B3A4(Class_0230B3A4* self)
{
    PAINTSPLASH_FUNC(0x0230B3A4, void, self);
    u32 state = self->mState0xC;
    if (state == 0) {
        gabi::call<void>(0x0230B2F8, self);
    } else if (state == 1) {
        gabi::call<void>(0x0230B360, self);
    }
}

VERIFY(0x0230B3A4, dispatchByState0230B3A4);
