#include "paintsplash.h"

static void callChainAndSetFetchShader_02369910(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02369910, void, self, argument);
    u32 firstResult = gabi::call<u32>(0x0236986C, self, argument);
    gabi::call<u32>(0x026A56E4, firstResult);
    gabi::call<void>(0xC0005058, self + 0x4);
}

VERIFY(0x02369910, callChainAndSetFetchShader_02369910);
