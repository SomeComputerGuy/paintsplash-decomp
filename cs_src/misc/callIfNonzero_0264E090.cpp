#include "paintsplash.h"
static void callIfZero_0264E090(u32 value)
{
    PAINTSPLASH_FUNC(0x0264E090, void, value);
    if (value == 0) {
        gabi::call<void>(0x02413DACu, 5u);
    }
}
VERIFY(0x0264E090, callIfZero_0264E090);
