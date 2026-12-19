#include "paintsplash.h"
#include "g_globals.h"

static u32 callWithSecondArgField(u32 self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0256B94C, u32, self, arg2);
    u32 obj = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
    u32 result = gabi::call<u32>(0x0226DBCCu, arg2);
    u32 value = gabi::load<u32>(result + 0xAFCu);
    return gabi::call<u32>(0x0211E278u, self, value);
}

VERIFY(0x0256B94C, callWithSecondArgField);
