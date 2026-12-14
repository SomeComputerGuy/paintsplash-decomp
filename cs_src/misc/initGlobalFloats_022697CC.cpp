#include "paintsplash.h"

static void initGlobalFloats_022697CC()
{
    PAINTSPLASH_FUNC(0x022697CC, void);
    f32 first;
    f32 second;
    first = gabi::load<f32>(0x1002A808u), second = gabi::load<f32>(0x1002A654u), gabi::store<u32>(0x10125FA4u, 0u), gabi::store<f32>(0x10125FA8u, second), gabi::store<f32>(0x10125F88u, first);
}

VERIFY(0x022697CC, initGlobalFloats_022697CC);
