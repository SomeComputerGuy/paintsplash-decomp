#include "paintsplash.h"

struct StateObject02175560 {
    u8 _pad0x10[0x10];
    be<u32> mState0x10;
};

PAINTSPLASH_OFFSET(StateObject02175560, mState0x10, 0x10);

static void dispatchByStateField0x10_02175560(StateObject02175560* self)
{
    PAINTSPLASH_FUNC(0x02175560, void, self);
    switch (self->mState0x10) {
    case 1:
        gabi::call<void>(0x021750EC, self);
        return;
    case 2:
        gabi::call<void>(0x02175100, self);
        return;
    case 3:
        gabi::call<void>(0x021752CC, self);
        return;
    default:
        return;
    }
}

VERIFY(0x02175560, dispatchByStateField0x10_02175560);
