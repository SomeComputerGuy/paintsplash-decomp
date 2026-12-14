#include "paintsplash.h"

static void copyConstFloatToGlobal_02178A94()
{
    PAINTSPLASH_FUNC(0x02178A94, void);
    gabi::store<f32>(0x100D6A58u, gabi::load<f32>(0x1001CF94u));
}

VERIFY(0x02178A94, copyConstFloatToGlobal_02178A94);
