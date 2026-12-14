#include "paintsplash.h"

static void copyConstFloatToGlobal_022EDDF0()
{
    PAINTSPLASH_FUNC(0x022EDDF0, void);
    gabi::store<f32>(0x101264F4u, gabi::load<f32>(0x100342C8u));
}

VERIFY(0x022EDDF0, copyConstFloatToGlobal_022EDDF0);
