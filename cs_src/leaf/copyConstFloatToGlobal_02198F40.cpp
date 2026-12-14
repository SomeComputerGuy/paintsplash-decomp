#include "paintsplash.h"

static void copyConstFloatToGlobal_02198F40()
{
    PAINTSPLASH_FUNC(0x02198F40, void);
    gabi::store<f32>(0x100D6AB4u, gabi::load<f32>(0x1001FA7Cu));
}

VERIFY(0x02198F40, copyConstFloatToGlobal_02198F40);
