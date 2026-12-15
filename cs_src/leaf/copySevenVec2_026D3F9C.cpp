#include "paintsplash.h"

static void copySevenVec2_026D3F9C(u32 dest, u32 src)
{
    PAINTSPLASH_FUNC(0x026D3F9C, void, dest, src);
    if (gabi::call<u32>(0x026D3F5C, src) == 0) return;
    for (u32 i = 0; i < 14u; i++) {
        gabi::store<u32>(dest + 4u * i, gabi::load<u32>(src + 4u * i));
    }
}

VERIFY(0x026D3F9C, copySevenVec2_026D3F9C);
