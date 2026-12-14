#include "paintsplash.h"

static void copyConstFloatToGlobal_02130E50()
{
    PAINTSPLASH_FUNC(0x02130E50, void);
    gabi::store<f32>(0x100D5A38u, gabi::load<f32>(0x1001761Cu));
}

VERIFY(0x02130E50, copyConstFloatToGlobal_02130E50);
