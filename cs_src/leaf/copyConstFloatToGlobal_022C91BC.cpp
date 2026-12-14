#include "paintsplash.h"

static void copyConstFloatToGlobal_022C91BC()
{
    PAINTSPLASH_FUNC(0x022C91BC, void);
    gabi::store<f32>(0x10126478u, gabi::load<f32>(0x10031964u));
}

VERIFY(0x022C91BC, copyConstFloatToGlobal_022C91BC);
