#include "paintsplash.h"

static void copyConstFloatToGlobal_022C9EAC()
{
    PAINTSPLASH_FUNC(0x022C9EAC, void);
    gabi::store<f32>(0x10126480u, gabi::load<f32>(0x10031C34u));
}

VERIFY(0x022C9EAC, copyConstFloatToGlobal_022C9EAC);
