#include "paintsplash.h"

struct DispatchByState02309D30 {
    u8 _pad0xC[0xC];
    be<u32> mState0xC;
};

PAINTSPLASH_OFFSET(DispatchByState02309D30, mState0xC, 0xC);

static void dispatchByState02309D30(DispatchByState02309D30* self)
{
    PAINTSPLASH_FUNC(0x02309D30, void, self);
    u32 state = self->mState0xC;
    if (state == 0) {
        gabi::call<void>(0x02309C0C, self);
    } else if (state == 1) {
        gabi::call<void>(0x02309CB0, self);
    }
}

VERIFY(0x02309D30, dispatchByState02309D30);
