#include "paintsplash.h"

static void broadcastGlobalFloat0237F414()
{
    PAINTSPLASH_FUNC(0x0237F414, void);
    f32 value = *gabi::at<be<f32>>(0x100CF7F0);
    *gabi::at<be<f32>>(0x1012B484) = value; *gabi::at<be<f32>>(0x1012B488) = value; *gabi::at<be<f32>>(0x1012B48C) = value;
}

VERIFY(0x0237F414, broadcastGlobalFloat0237F414);
