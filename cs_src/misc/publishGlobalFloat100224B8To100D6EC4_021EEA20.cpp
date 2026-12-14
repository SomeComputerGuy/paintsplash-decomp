#include "paintsplash.h"

static void publishGlobalFloat100224B8To100D6EC4_021EEA20()
{
    PAINTSPLASH_FUNC(0x021EEA20, void);
    *gabi::at<be<f32>>(0x100D6EC4u) = *gabi::at<be<f32>>(0x100224B8u);
}

VERIFY(0x021EEA20, publishGlobalFloat100224B8To100D6EC4_021EEA20);
