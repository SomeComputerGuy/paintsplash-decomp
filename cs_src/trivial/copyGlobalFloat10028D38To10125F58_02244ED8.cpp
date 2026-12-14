#include "paintsplash.h"

static void copyGlobalFloat10028D38To10125F58_02244ED8()
{
    PAINTSPLASH_FUNC(0x02244ED8, void);
    *gabi::at<be<f32>>(0x10125F58u) = *gabi::at<be<f32>>(0x10028D38u);
}

VERIFY(0x02244ED8, copyGlobalFloat10028D38To10125F58_02244ED8);
