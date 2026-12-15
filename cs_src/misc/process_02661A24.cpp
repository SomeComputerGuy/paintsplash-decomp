#include "paintsplash.h"

static void process02661A24(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02661A24, void, self, argument);
    u32 context = gabi::call<u32>(0x02660FEC, self);
    u32 remaining = 0x10u;
    for (u32 i = 0; remaining != 0; ++i) {
        u32 value = gabi::call<u32>(0x021C7648, context, i);
        if (value != 0) {
            u32 converted = gabi::call<u32>(0x021C888C, value);
            gabi::call<void>(0x0238E894, converted, argument);
        }
        --remaining;
    }
}

VERIFY(0x02661A24, process02661A24);
