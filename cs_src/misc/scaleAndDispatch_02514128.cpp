#include "paintsplash.h"

static u32 scaleAndDispatch02514128(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x02514128, u32, self, arg, value);
    f32 scaled = gabi::call<f32>(0x02413A18, value);
    gabi::call<void>(0x022634A0, self, arg, scaled);
    u32 mode = gabi::call<u32>(0x02264E6C, self);
    if (mode == 4) {
        f32 bump = *gabi::at<be<f32>>(0x1006C404u);
        f32 adjusted = gabi::call<f32>(0x02413A18, scaled + bump);
        return gabi::call<u32>(0x022631FC, self, adjusted);
    }
    if (mode == 6 || mode == 9)
        return gabi::call<u32>(0x022631FC, self, scaled);
    return mode;
}

VERIFY(0x02514128, scaleAndDispatch02514128);
