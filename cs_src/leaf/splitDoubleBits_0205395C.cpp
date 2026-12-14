#include "paintsplash.h"

static Pair32 splitDoubleBits_0205395C(f64 value)
{
    PAINTSPLASH_FUNC(0x0205395C, Pair32, value);
    u64 bits;
    __builtin_memcpy(&bits, &value, sizeof(bits));
    return Pair32{(u32)(bits >> 32), (u32)bits};
}

VERIFY(0x0205395C, splitDoubleBits_0205395C);
