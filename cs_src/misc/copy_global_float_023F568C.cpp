#include "paintsplash.h"

static u8* copyGlobalFloat_023F568C(u8* self)
{
    PAINTSPLASH_FUNC(0x023F568C, u8*, self);
    u8* result = gabi::call<u8*>(0x023F4F24, self);
    gabi::at<be<f32>>(gabi::ea(result) + 0x61444u)->set(gabi::at<be<f32>>(0x1004342Cu)->get());
    return result;
}

VERIFY(0x023F568C, copyGlobalFloat_023F568C);
