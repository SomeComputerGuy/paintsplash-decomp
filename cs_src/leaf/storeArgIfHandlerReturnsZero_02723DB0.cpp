#include "paintsplash.h"

struct Self02723DB0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Self02723DB0, mField0x18, 0x18);

static s32 storeArgIfHandlerReturnsZero_02723DB0(Self02723DB0* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02723DB0, s32, self, arg);
    s32 result = gabi::call<s32>(0x02723BB4, self, arg);
    if (result == 0) {
        self->mField0x18 = arg;
        return 0;
    }
    return result;
}

VERIFY(0x02723DB0, storeArgIfHandlerReturnsZero_02723DB0);
