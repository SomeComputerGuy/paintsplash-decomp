#include "paintsplash.h"

struct LoadTask026F1F28 {
    u8 _pad0x2C[0x2C];
    be<u32> mState;
};

PAINTSPLASH_OFFSET(LoadTask026F1F28, mState, 0x2C);

static u32 prepare_026F1F28(LoadTask026F1F28* self)
{
    PAINTSPLASH_FUNC(0x026F1F28, u32, self);
    if (!gabi::call<u32>(0x026F1EC0, self)) return 0;
    u32 state = self->mState;
    if (state == 0) {
        void* scheduler = gabi::call<void*>(0x026DDFBC);
        gabi::call<void>(0x026E8D8C, scheduler, self, 1);
        return 0;
    }
    return state == 3 || state == 4;
}

VERIFY(0x026F1F28, prepare_026F1F28);
