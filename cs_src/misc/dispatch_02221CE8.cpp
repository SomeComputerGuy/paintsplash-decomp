#include "paintsplash.h"

struct DispatchSrc02221CE8 {
    u8 _opaque;
};

static u32 dispatch02221CE8(DispatchSrc02221CE8* self)
{
    PAINTSPLASH_FUNC(0x02221CE8, u32, self);
    u32 globalValue = *gabi::at<be<u32>>(0x100B4734u);
    s32 result = gabi::call<s32>(0x02220ED8u, globalValue);
    if (result < 0) {
        return 0;
    }
    return gabi::call<u32>(0x02221C6Cu, self, static_cast<u32>(result));
}

VERIFY(0x02221CE8, dispatch02221CE8);
