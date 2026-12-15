#include "paintsplash.h"

static u32 checkCode_026EB634(u32 self, s32 code)
{
    PAINTSPLASH_FUNC(0x026EB634, u32, self, code);
    if (code != 44)
        return 0;
    u32 value = gabi::call<u32>(0x026D3990, self + 8);
    if (value == 0)
        return 0;
    return gabi::call<u32>(0x026EB5D8, value);
}

VERIFY(0x026EB634, checkCode_026EB634);
