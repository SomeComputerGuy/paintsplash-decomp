#include "paintsplash.h"
#include "g_globals.h"

static void markAndForwardNestedField_0256B7B8(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0256B7B8, void, first, second);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    u32 converted = gabi::call<u32>(0x0226DBCCu, second);
    u32 nested = gabi::load<u32>(gabi::load<u32>(converted + 0x978u) + 0x6Cu);
    gabi::call<u32>(0x0211E278u, first, nested);
}

VERIFY(0x0256B7B8, markAndForwardNestedField_0256B7B8);
