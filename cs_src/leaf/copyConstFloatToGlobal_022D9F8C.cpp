#include "paintsplash.h"

static void copyConstFloatToGlobal_022D9F8C()
{
    PAINTSPLASH_FUNC(0x022D9F8C, void);
    gabi::store<f32>(0x101264D4u, gabi::load<f32>(0x10032EE4u));
}

VERIFY(0x022D9F8C, copyConstFloatToGlobal_022D9F8C);
