#include "paintsplash.h"

static void copyConstFloatToGlobal_02417B18()
{
    PAINTSPLASH_FUNC(0x02417B18, void);
    gabi::store<f32>(0x10130FC0u, gabi::load<f32>(0x100442B8u));
}

VERIFY(0x02417B18, copyConstFloatToGlobal_02417B18);
