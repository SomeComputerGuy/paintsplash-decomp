#include "paintsplash.h"

static void copyGlobalsTo1016668C_025E3DC0()
{
    PAINTSPLASH_FUNC(0x025E3DC0, void);
    *gabi::at<be<f32>>(0x10166694u) = *gabi::at<be<f32>>(0x1008A108u);
    *gabi::at<be<f32>>(0x10166690u) = *gabi::at<be<f32>>(0x10166694u);
    *gabi::at<be<f32>>(0x10166694u) = *gabi::at<be<f32>>(0x1008A104u);
    *gabi::at<be<f32>>(0x1016668Cu) = *gabi::at<be<f32>>(0x10166694u);
    *gabi::at<be<f32>>(0x10166694u) = *gabi::at<be<f32>>(0x1008A108u);
}

VERIFY(0x025E3DC0, copyGlobalsTo1016668C_025E3DC0);
