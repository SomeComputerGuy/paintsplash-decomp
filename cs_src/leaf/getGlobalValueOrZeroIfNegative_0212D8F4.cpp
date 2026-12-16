#include "paintsplash.h"

struct GlobalSlot0212D8F4 {
    be<s32> mValue;
};

PAINTSPLASH_OFFSET(GlobalSlot0212D8F4, mValue, 0);

static s32 getGlobalValueOrZeroIfNegative_0212D8F4(u32 incomingR3)
{
    PAINTSPLASH_FUNC(0x0212D8F4, s32, incomingR3);
    GlobalSlot0212D8F4* slot = gabi::at<GlobalSlot0212D8F4>(0x100B33D8u);
    s32 value = slot->mValue;
    if (value < 0) {
        gabi::call<void>(0x0212CFDC, incomingR3); value = slot->mValue;
    }
    return value < 0 ? 0 : value;
}

VERIFY(0x0212D8F4, getGlobalValueOrZeroIfNegative_0212D8F4);
