#include "paintsplash.h"

struct ValueBox023E0110 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(ValueBox023E0110, mValue, 0x00);

static u32 indexByMod20_023E0110(u32 base, ValueBox023E0110* valuePtr)
{
    PAINTSPLASH_FUNC(0x023E0110, u32, base, valuePtr);
    u32 value = valuePtr->mValue;
    u32 quotient = (u32)(((u64)0xCCCCCCCDu * value) >> 32);
    quotient = ((quotient << 28) | (quotient >> 4)) & 0x0FFFFFFFu;
    u32 remainder = value - quotient * 20u;
    return base + 0x48B594u + remainder * 40u;
}

VERIFY(0x023E0110, indexByMod20_023E0110);
