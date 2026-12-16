#include "paintsplash.h"

static u32 readWithErrnoFallback02746598(u32 arg0, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02746598, u32, arg0, arg1, arg2);
    gabi::call<void>(0x0274E528, arg0, arg1, arg2); u32 result = arg1;
    if (arg1 != 0) {
        result = gabi::call<u32>(0x0274D6C8, arg0, arg1, arg2);
        if (static_cast<s32>(result) < 0) {
            if (arg2 < 6) {
                result = 0xFFFFFFFEu;
            } else {
                gabi::call<void>(0xC0004818, 0x58u);
                result = 0xFFFFFFFFu;
            }
        }
    }
    return gabi::tail_ptr<u32>(0x0274E53C, result);
}

VERIFY(0x02746598, readWithErrnoFallback02746598);
