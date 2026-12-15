#include "paintsplash.h"

static Pair32 divideTicksFast_0274DFA4(u32 dividendHigh, u32 dividendLow, u32 divisorHigh, u32 divisorLow)
{
    PAINTSPLASH_FUNC(0x0274DFA4, Pair32, dividendHigh, dividendLow, divisorHigh, divisorLow);
    if (dividendHigh == 0 && divisorHigh == 0) {
        u32 quotient = divisorLow == 0 ? 0u : dividendLow / divisorLow;
        return Pair32{0u, dividendLow - quotient * divisorLow};
    }
    Pair32 divided = gabi::call<Pair32>(0x0274E044, dividendHigh, dividendLow, divisorHigh, divisorLow), lowResult = Pair32{0u, (u32)((u64)(~(divided.r4 * divisorLow)) + dividendLow + 1)};
    u32 carry = (u32)(((u64)(~(divided.r4 * divisorLow)) + dividendLow + 1) >> 32), highSum = divided.r3 * divisorLow + (u32)(((u64)divided.r4 * divisorLow) >> 32) + divided.r4 * divisorHigh;
    return Pair32{(u32)((u64)(~highSum) + dividendHigh + carry), lowResult.r4};
}

VERIFY(0x0274DFA4, divideTicksFast_0274DFA4);
