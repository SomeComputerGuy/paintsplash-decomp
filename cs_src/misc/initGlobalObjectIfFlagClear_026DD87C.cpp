#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Context026DD87C);

static u32 initGlobalObjectIfFlagClear_026DD87C(Context026DD87C* context)
{
    PAINTSPLASH_FUNC(0x026DD87C, u32, context);
    if (*gabi::at<be<u32>>(0x100D2600u) == 0) {
        *gabi::at<be<u32>>(0x100D2600u) = 1u;
        gabi::call<void>(0x026DABF0, gabi::at<u8>(0x100D1D10u));
        gabi::call<void>(0x0274626C, gabi::at<u8>(0x100CE4ECu));
    }
    return gabi::call<u32>(0x026DD694, gabi::at<u8>(0x100D1D10u), context);
}

VERIFY(0x026DD87C, initGlobalObjectIfFlagClear_026DD87C);
