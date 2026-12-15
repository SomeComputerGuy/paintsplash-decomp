#include "paintsplash.h"

struct Self0270A98C {
    be<u32> mField0x00;
};

static u32 resolve_0270A98C(Self0270A98C* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x0270A98C, u32, self, arg4, arg5, arg6, arg7);
    u32 first = gabi::call<u32>(0x0270B20C, gabi::at<u8>(gabi::ea(self) + 8u), arg4, arg5, arg6, arg7);
    if (arg6 == 0 || arg7 == 0)
        return 0xFF676984u;
    u32 load6At4 = gabi::load<u32>(arg6 + 4u); u32 load7At0 = gabi::load<u32>(arg7); u32 load6At0 = gabi::load<u32>(arg6);
    gabi::call<u32>(0x0270A97C, self, arg4, load6At0, load6At4, load7At0);
    self->mField0x00 = 6u;
    return first;
}

VERIFY(0x0270A98C, resolve_0270A98C);
