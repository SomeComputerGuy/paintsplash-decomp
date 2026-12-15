#include "paintsplash.h"

static void callRangeSetupTwice_026880F0(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x026880F0, void, base, index);
    gabi::call<void>(0x02681750, base + 0x18CB0u + index * 0xB8u, 0u, 0x2Eu);
    gabi::call<void>(0x02681750, base + 0x19100u + index * 0x28u, 0u, 0xAu);
}

VERIFY(0x026880F0, callRangeSetupTwice_026880F0);
