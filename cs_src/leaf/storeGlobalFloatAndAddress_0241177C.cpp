#include "paintsplash.h"

static void storeGlobalFloatAndAddress_0241177C()
{
    PAINTSPLASH_FUNC(0x0241177C, void);
    f32 value = gabi::load<f32>(0x10043A04u);
    gabi::store<f32>(0x101306D8u, value);
    gabi::store<u32>(0x101306DCu, 0x100437F0u);
    gabi::store<u32>(0x101306E0u, 6u);
}

VERIFY(0x0241177C, storeGlobalFloatAndAddress_0241177C);
