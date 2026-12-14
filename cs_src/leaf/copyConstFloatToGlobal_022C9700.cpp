#include "paintsplash.h"

static void copyConstFloatToGlobal_022C9700()
{
    PAINTSPLASH_FUNC(0x022C9700, void);
    gabi::store<f32>(0x1012647Cu, gabi::load<f32>(0x10031BD4u));
}

VERIFY(0x022C9700, copyConstFloatToGlobal_022C9700);
