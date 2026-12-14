#include "paintsplash.h"

static void copyConstFloatToGlobal_02416770()
{
    PAINTSPLASH_FUNC(0x02416770, void);
    gabi::store<f32>(0x10130FBCu, gabi::load<f32>(0x1004405Cu));
}

VERIFY(0x02416770, copyConstFloatToGlobal_02416770);
