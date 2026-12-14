#include "paintsplash.h"

static void copyConstFloatToGlobal_021347D8()
{
    PAINTSPLASH_FUNC(0x021347D8, void);
    gabi::store<f32>(0x100D5A64u, gabi::load<f32>(0x10017C0Cu));
}

VERIFY(0x021347D8, copyConstFloatToGlobal_021347D8);
