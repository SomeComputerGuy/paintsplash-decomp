#include "paintsplash.h"

static s32 classifyValue02413B48(u32 receiver, s32 value)
{
    PAINTSPLASH_FUNC(0x02413B48, s32, receiver, value);
    u32 magnitude = (u32)value; u32 sign = (u32)(value >> 31);
    magnitude ^= sign;
    magnitude -= sign;
    s32 absolute = (s32)magnitude;
    if (absolute == 1) {
        s32 result = gabi::call<s32>(0x02413B00, receiver, 1000u);
        if (result > 500) return 1;
        return 0;
    }
    if (absolute == 0) return 0;
    if (absolute == 100) {
        s32 result = gabi::call<s32>(0x02413B00, receiver, 1009u);
        s32 high = (s32)(((s64)0x66666667 * (s64)result) >> 32);
        return (high >> 2) - (result >> 31);
    }
    return gabi::call<s32>(0x02413B00, receiver, (u32)absolute);
}

VERIFY(0x02413B48, classifyValue02413B48);
