#include "paintsplash.h"


static u32 runSequence_0232B0BC(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x0232B0BC, u32, self, value);
    gabi::call<u32>(0x02326C40, self, 0x10038184u, value); u32 result = gabi::call<u32>(0x0232A7B8, self);
    return gabi::call<u32>(0x02257908, result);
}
VERIFY(0x0232B0BC, runSequence_0232B0BC);
