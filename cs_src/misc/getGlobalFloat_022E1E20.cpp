#include "paintsplash.h"

static f32 getGlobalFloat022E1E20()
{
    PAINTSPLASH_FUNC(0x022E1E20, f32);
    return gabi::load<f32>(0x10033838);
}
VERIFY(0x022E1E20, getGlobalFloat022E1E20);
