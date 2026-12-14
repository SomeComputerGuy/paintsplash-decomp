#include "paintsplash.h"

static void initGlobalsFromFloatValue_02302748()
{
    PAINTSPLASH_FUNC(0x02302748, void);
    f32 value = gabi::load<f32>(0x10035884u);
    gabi::store<u32>(0x10129CC8u, 0xFFFFFFFFu), gabi::store<f32>(0x10129CCCu, value);
}

VERIFY(0x02302748, initGlobalsFromFloatValue_02302748);
