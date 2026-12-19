#include "paintsplash.h"
#include "g_globals.h"

static void func_024B5340()
{
    PAINTSPLASH_FUNC(0x024B5340, void);
    gabi::store<f32>(gabi::call<s32>(0x02134F88, gabi::load<s32>(gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0) + 0xB9C)) + 0x278, g_10058BB0.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024B5340, func_024B5340);
