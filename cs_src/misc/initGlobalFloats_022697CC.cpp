#include "paintsplash.h"
#include "g_globals.h"

static void initGlobalFloats_022697CC()
{
    PAINTSPLASH_FUNC(0x022697CC, void);
    f32 first;
    f32 second;
    first = g_1002A808.get(), second = g_1002A654.get(), gabi::store<u32>(0x10125FA4u, 0u), gabi::store<f32>(0x10125FA8u, second), gabi::store<f32>(0x10125F88u, first);
}

VERIFY(0x022697CC, initGlobalFloats_022697CC);
