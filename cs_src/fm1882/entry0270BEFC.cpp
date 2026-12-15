#include "paintsplash.h"

static u32 decomp0270BEFC(void* self, u32 unusedR4, u32 arg5, u32 unusedR6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x0270BEFC, u32, self, unusedR4, arg5, unusedR6, arg7, arg8);
    u32 inner = gabi::load<u32>(gabi::load<u32>(gabi::ea(self) + 0x34));
    u32 result = gabi::call<u32>(0x0270BE0C, self, unusedR4, arg5, unusedR6);
    if (result != 0)
        return result;
    if ((s32)arg7 != -1) {
        u32 res = gabi::call<u32>(0x02721D30, inner, arg7);
        if ((s32)res < 0)
            return 0xFF67698Au;
    }
    if (arg8 == 0 || arg8 == 1 || arg8 == 2)
        return 0;
    return 0xFF676982u;
}

VERIFY(0x0270BEFC, decomp0270BEFC);
