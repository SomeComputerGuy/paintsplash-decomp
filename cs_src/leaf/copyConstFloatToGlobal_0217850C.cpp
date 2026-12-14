#include "paintsplash.h"

static void copyConstFloatToGlobal_0217850C()
{
    PAINTSPLASH_FUNC(0x0217850C, void);
    gabi::store<f32>(0x100D6A50u, gabi::load<f32>(0x1001CEACu));
}

VERIFY(0x0217850C, copyConstFloatToGlobal_0217850C);
