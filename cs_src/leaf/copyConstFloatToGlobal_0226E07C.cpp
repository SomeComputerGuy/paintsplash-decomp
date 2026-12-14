#include "paintsplash.h"

static void copyConstFloatToGlobal_0226E07C()
{
    PAINTSPLASH_FUNC(0x0226E07C, void);
    gabi::store<f32>(0x10125FACu, gabi::load<f32>(0x1002AA60u));
}

VERIFY(0x0226E07C, copyConstFloatToGlobal_0226E07C);
