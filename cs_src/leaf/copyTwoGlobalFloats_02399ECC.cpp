#include "paintsplash.h"

static void copyTwoGlobalFloats_02399ECC()
{
    PAINTSPLASH_FUNC(0x02399ECC, void);
    gabi::store<f32>(0x1012B494u, gabi::load<f32>(0x1003E838u));
    gabi::store<f32>(0x1012B49Cu, gabi::load<f32>(0x1003E83Cu));
    gabi::store<f32>(0x1012B498u, gabi::load<f32>(0x1003E83Cu));
}

VERIFY(0x02399ECC, copyTwoGlobalFloats_02399ECC);
