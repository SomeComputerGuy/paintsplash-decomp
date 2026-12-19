#include "paintsplash.h"
#include "Class_026FE4F8.h"

static u32 callScaledTableEntry_026FDB44(Class_026FE4F8* self, u32 second, u32 factorPtr, u32 multiplier)
{
    PAINTSPLASH_FUNC(0x026FDB44, u32, self, second, factorPtr, multiplier);
    u32 inner = self->field_0x14.get(), factor = gabi::load<u32>(factorPtr), table = gabi::load<u32>(inner + 0xCu);
    u32 product = factor * multiplier;
    u32 fn = gabi::load<u32>(table + 0x24u);
    u32 result = gabi::call_ptr<u32>(fn, inner, second, product);
    u32 xored = result ^ product;
    u32 count = (u32)gabi::cntlzw(xored);
    return rotl32(count, 27) & 0x07FFFFFFu;
}

VERIFY(0x026FDB44, callScaledTableEntry_026FDB44);
