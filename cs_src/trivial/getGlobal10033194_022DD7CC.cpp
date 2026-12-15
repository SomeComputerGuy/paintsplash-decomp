#include "paintsplash.h"

static f32 getGlobal10033194_022DD7CC()
{
    PAINTSPLASH_FUNC(0x022DD7CC, f32);
    return gabi::load<f32>(0x10033194u);
}
VERIFY(0x022DD7CC, getGlobal10033194_022DD7CC);
