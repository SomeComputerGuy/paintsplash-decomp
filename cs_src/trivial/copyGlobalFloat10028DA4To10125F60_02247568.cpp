#include "paintsplash.h"

static void copyGlobalFloat10028DA4To10125F60_02247568()
{
    PAINTSPLASH_FUNC(0x02247568, void);
    *gabi::at<be<f32>>(0x10125F60u) = *gabi::at<be<f32>>(0x10028DA4u);
}

VERIFY(0x02247568, copyGlobalFloat10028DA4To10125F60_02247568);
