#include "paintsplash.h"

struct Self0270AAE0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self0270AAE0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self0270AAE0, mField0x4, 0x4);

static u32 tryProcess_0270AAE0(Self0270AAE0* self, u32 argument4, u32 argument5, u32 argument6)
{
    PAINTSPLASH_FUNC(0x0270AAE0, u32, self, argument4, argument5, argument6);
    if (argument5 == 0u) {
        return 0xFF676984u;
    }
    Self0270AAE0* subObject = gabi::at<Self0270AAE0>(gabi::ea(self) + 8u);
    u32 result = gabi::call<u32>(0x0270BB94, subObject, argument4, argument5, argument6);
    if (result == 0u) {
        self->mField0x0 = 1u;
        return 0u;
    }
    (void)gabi::load<u32>(argument5);
    gabi::call<void>(0x0270CA14, subObject);
    return result;
}

VERIFY(0x0270AAE0, tryProcess_0270AAE0);
