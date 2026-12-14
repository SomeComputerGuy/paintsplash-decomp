#include "paintsplash.h"

static void setGlobalFloat_02244334(f32 value)
{
    PAINTSPLASH_FUNC(0x02244334, void, value);
    gabi::store<f32>(0x10125F54u, value);
}

VERIFY(0x02244334, setGlobalFloat_02244334);
