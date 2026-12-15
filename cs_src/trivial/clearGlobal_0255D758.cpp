#include "paintsplash.h"

static void clearGlobal_0255D758()
{
    PAINTSPLASH_FUNC(0x0255D758, void);
    u32 ptr = gabi::load<u32>(0x10159700u);
    if (ptr != 0) {
        gabi::call<void>(0x025608B4, gabi::at<u8>(ptr));
        gabi::call<void>(0x0241406C, gabi::at<u8>(ptr));
        gabi::store<u32>(0x10159700u, 0u);
    }
}

VERIFY(0x0255D758, clearGlobal_0255D758);
