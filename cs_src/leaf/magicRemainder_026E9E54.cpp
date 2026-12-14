#include "paintsplash.h"

static u32 magicRemainder_026E9E54(u32 value)
{
    PAINTSPLASH_FUNC(0x026E9E54, u32, value);
    u32 quotient = (u32)(((u64)0x92492493u * (value >> 1)) >> 32);
    u32 scaled = (((quotient << 30) | (quotient >> 2)) & 0x3FFFFFFFu) * 14u;
    u32 remainder = value - scaled;
    return remainder == 0 ? ((quotient << 2) | (quotient >> 30)) & 0xFFFFFFF0u
                            : (((quotient << 2) | (quotient >> 30)) & 0xFFFFFFF0u) + remainder + 2;
}

VERIFY(0x026E9E54, magicRemainder_026E9E54);
