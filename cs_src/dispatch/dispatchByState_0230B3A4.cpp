#include "paintsplash.h"

struct DispatchByState0230B3A4 {
    u8 _pad0xC[0xC];
    be<u32> mState0xC;
};

PAINTSPLASH_OFFSET(DispatchByState0230B3A4, mState0xC, 0xC);

static void dispatchByState0230B3A4(DispatchByState0230B3A4* self)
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
