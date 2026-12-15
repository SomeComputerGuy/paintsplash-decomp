#include "paintsplash.h"

static u32 callScaledTableEntry_026FDB44(u32 self, u32 second, u32 factorPtr, u32 multiplier)
{
    PAINTSPLASH_FUNC(0x026FDB44, u32, self, second, factorPtr, multiplier);
    u32 inner = gabi::load<u32>(self + 0x14u), factor = gabi::load<u32>(factorPtr), table = gabi::load<u32>(inner + 0xCu);
    u32 product = factor * multiplier;
    u32 fn = gabi::load<u32>(table + 0x24u);
    u32 result = gabi::call_ptr<u32>(fn, inner, second, product);
    u32 xored = result ^ product;
    u32 count = xored != 0u ? (u32)__builtin_clz(xored) : 32u;
    return rotl32(count, 27) & 0x07FFFFFFu;
}

VERIFY(0x026FDB44, callScaledTableEntry_026FDB44);
