#include "paintsplash.h"

struct DispatchSrc0222182C {
    u8 _opaque;
};

static u32 dispatch0222182C(DispatchSrc0222182C* self)
{
    PAINTSPLASH_FUNC(0x0222182C, u32, self);
    u32 globalValue = *gabi::at<be<u32>>(0x100B472Cu);
    s32 result = gabi::call<s32>(0x02220ED8u, globalValue);
    if (result < 0) {
        return 0;
    }
    return gabi::call<u32>(0x02221800u, self, static_cast<u32>(result));
}

VERIFY(0x0222182C, dispatch0222182C);
