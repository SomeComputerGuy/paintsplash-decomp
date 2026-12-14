#include "paintsplash.h"

static u32 transformValueByMode_026E3BA0(u32 value, u32 mode)
{
    PAINTSPLASH_FUNC(0x026E3BA0, u32, value, mode);
    if (mode == 0u) {
        return value;
    }
    if (mode == 1u) {
        return (value << 1) & 0xFFFFFFFEu;
    }
    if (mode != 2u) {
        return 0u;
    }
    u32 quotient = (u32)(((u64)0x92492493u * (value >> 1)) >> 32);
    u32 remainder = value - (quotient >> 2) * 14u;
    if (remainder == 0u) {
        return (quotient << 1) & 0xFFFFFFF8u;
    }
    return ((quotient << 1) & 0xFFFFFFF8u) + ((remainder + 1u) >> 1) + 1u;
}

VERIFY(0x026E3BA0, transformValueByMode_026E3BA0);
