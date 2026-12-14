#include "paintsplash.h"

static void copyConstFloatToGlobal_022C8330()
{
    PAINTSPLASH_FUNC(0x022C8330, void);
    gabi::store<f32>(0x10126274u, gabi::load<f32>(0x10031338u));
}

VERIFY(0x022C8330, copyConstFloatToGlobal_022C8330);
