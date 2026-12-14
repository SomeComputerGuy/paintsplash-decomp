#include "paintsplash.h"

static void publishGlobalFloat10022B3CTo100D6EC8_02204074()
{
    PAINTSPLASH_FUNC(0x02204074, void);
    *gabi::at<be<f32>>(0x100D6EC8u) = *gabi::at<be<f32>>(0x10022B3Cu);
}

VERIFY(0x02204074, publishGlobalFloat10022B3CTo100D6EC8_02204074);
