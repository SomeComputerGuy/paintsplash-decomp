#include "paintsplash.h"

struct DispatchSrc022222B8 {
    u8 _opaque;
};

static u32 dispatch022222B8(DispatchSrc022222B8* self)
{
    PAINTSPLASH_FUNC(0x022222B8, u32, self);
    u32 globalValue = *gabi::at<be<u32>>(0x100B473Cu);
    s32 result = gabi::call<s32>(0x02220ED8u, globalValue);
    if (result < 0) {
        return 0;
    }
    return gabi::call<u32>(0x0222223Cu, self, static_cast<u32>(result));
}

VERIFY(0x022222B8, dispatch022222B8);
