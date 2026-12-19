#include "paintsplash.h"
#include "g_globals.h"

static u32 searchLoop02298120(u32 self)
{
    PAINTSPLASH_FUNC(0x02298120, u32, self);
    u32 acc = 0u;
    for (;;) {
        u32 value = gabi::call<u32>(0x02323844, g_100B5EF0.get());
        acc = gabi::call<u32>(0x0228C95C, acc, self, value);
        if (acc == 0u)
            return 0u;
        u32 obj = gabi::call<u32>(0x022854E8, acc); bool matched = true;
        for (u32 i = 0; i < 8u; i++) {
            u8 a = gabi::load<u8>(obj + i); u8 b = gabi::load<u8>(0x1002BB70u + i);
            if (a != b) {
                matched = false;
                break;
            }
            if (a == 0u)
                break;
        }
        if (matched)
            return gabi::call<u32>(0x022854E8, acc);
    }
}

VERIFY(0x02298120, searchLoop02298120);
