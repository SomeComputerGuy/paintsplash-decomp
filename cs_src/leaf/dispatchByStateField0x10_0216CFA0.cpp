#include "paintsplash.h"

struct StateObject0216CFA0 {
    u8 _pad0x10[0x10];
    be<u32> mState0x10;
};

PAINTSPLASH_OFFSET(StateObject0216CFA0, mState0x10, 0x10);

static void dispatchByStateField0x10_0216CFA0(StateObject0216CFA0* self)
{
    PAINTSPLASH_FUNC(0x0216CFA0, void, self);
    switch (self->mState0x10) {
    case 1:
        gabi::call<void>(0x0216CA88, self);
        return;
    case 2:
        gabi::call<void>(0x0216CC20, self);
        return;
    case 3:
        gabi::call<void>(0x0216CEC0, self);
        return;
    default:
        return;
    }
}

VERIFY(0x0216CFA0, dispatchByStateField0x10_0216CFA0);
