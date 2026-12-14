#include "paintsplash.h"

static void publishGlobalFloat1002231CTo100D6EC0_021ED844()
{
    PAINTSPLASH_FUNC(0x021ED844, void);
    *gabi::at<be<f32>>(0x100D6EC0u) = *gabi::at<be<f32>>(0x1002231Cu);
}

VERIFY(0x021ED844, publishGlobalFloat1002231CTo100D6EC0_021ED844);
