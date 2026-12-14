#include "paintsplash.h"

static void publishGlobalFloat10022284To100D6EBC_021ECDD8()
{
    PAINTSPLASH_FUNC(0x021ECDD8, void);
    *gabi::at<be<f32>>(0x100D6EBCu) = *gabi::at<be<f32>>(0x10022284u);
}

VERIFY(0x021ECDD8, publishGlobalFloat10022284To100D6EBC_021ECDD8);
