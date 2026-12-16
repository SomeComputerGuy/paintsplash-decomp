#include "paintsplash.h"

static u32 refreshFloat021C1F40(u32 self, double value)
{
    PAINTSPLASH_FUNC(0x021C1F40, u32, self, value);
    u32 result = gabi::call<u32>(0x02414A40u, gabi::at<u8>(self + 0x2BB8u));
    if ((s32)result != 0) {
        result = gabi::call<u32>(0x02134C24u, result);
        if ((s32)result != 0) {
            result = gabi::call<u32>(0x021669C4u, result);
            if ((s32)gabi::load<u8>(result + 1u) != 0)
                return gabi::call<u32>(0x021618A8u, result, value);
        }
    }
    return result;
}

VERIFY(0x021C1F40, refreshFloat021C1F40);
