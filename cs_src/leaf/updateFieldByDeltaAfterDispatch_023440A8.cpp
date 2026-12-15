#include "paintsplash.h"

struct Self023440A8 {
    u8 _pad0x2E4[0x2E4];
    be<s32> mField0x2E4;
};

PAINTSPLASH_OFFSET(Self023440A8, mField0x2E4, 0x2E4);

static void updateFieldByDeltaAfterDispatch_023440A8(Self023440A8* self, s32 delta)
{
    PAINTSPLASH_FUNC(0x023440A8, void, self, delta);
    gabi::call<void>(0x02343C88, self, self->mField0x2E4.get(), delta);
    self->mField0x2E4 += delta;
}

VERIFY(0x023440A8, updateFieldByDeltaAfterDispatch_023440A8);
