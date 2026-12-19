#include "paintsplash.h"
#include "g_globals.h"

static u32 allocExpHeapCheckedB_02413F0C(u32 size)
{
    PAINTSPLASH_FUNC(0x02413F0C, u32, size);
    if (g_100B5EC0.get() == 0u) {
        return gabi::call_ptr<u32>(gabi::load<u32>(0xC1000000u), size, size);
    }
    u32 align = size < 0x2000u ? 0xFFFFFFFCu : 4u;
    return gabi::call<u32>(0xC0004510u, g_10130B50.get(), size, align);
}

VERIFY(0x02413F0C, allocExpHeapCheckedB_02413F0C);
