#include "paintsplash.h"

static s32 compareBytes027466A0(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x027466A0, s32, first, second);
    u32 a = first, b = second;
    while (true) {
        u8 av = gabi::load<u8>(a), bv = gabi::load<u8>(b);
        a += 1;
        b += 1;
        if (av != bv) {
            return (s32)(u32)(av - bv);
        }
        if (av == 0) {
            return 0;
        }
    }
}

VERIFY(0x027466A0, compareBytes027466A0);
