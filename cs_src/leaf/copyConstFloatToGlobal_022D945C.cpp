#include "paintsplash.h"

static void copyConstFloatToGlobal_022D945C()
{
    PAINTSPLASH_FUNC(0x022D945C, void);
    gabi::store<f32>(0x101264D0u, gabi::load<f32>(0x10032C28u));
}

VERIFY(0x022D945C, copyConstFloatToGlobal_022D945C);
