#include "paintsplash.h"
static u32 callAndGetField8Half_026A3C08(u32 self, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x026A3C08, u32, self, argument4, argument5);
    u32 result = gabi::call<u32>(0x026A394Cu, self, argument4, argument5);
    u32 word = __builtin_bswap32(gabi::load<u32>(result + 0x8u));
    return word & 0xFFFFu;
}
VERIFY(0x026A3C08, callAndGetField8Half_026A3C08);
