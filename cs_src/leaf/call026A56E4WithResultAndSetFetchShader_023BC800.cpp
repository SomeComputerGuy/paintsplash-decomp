#include "paintsplash.h"

static void call026A56E4WithResultAndSetFetchShader_023BC800(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023BC800, void, self, argument);
    u32 fetched = gabi::call<u32>(0x023BC75C, self, argument);
    gabi::call<void>(0x026A56E4, fetched);
    gabi::call<void>(0xC0005058, self + 4);
}

VERIFY(0x023BC800, call026A56E4WithResultAndSetFetchShader_023BC800);
