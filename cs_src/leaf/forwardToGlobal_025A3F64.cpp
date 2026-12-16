#include "paintsplash.h"

static u32 forwardToGlobal_025A3F64(f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x025A3F64, u32, arg1, arg2);
    return gabi::call<u32>(0x025C60E0, gabi::at<be<u32>>(0x100B5F2Cu)[0].get(), arg1, arg2);
}

VERIFY(0x025A3F64, forwardToGlobal_025A3F64);
