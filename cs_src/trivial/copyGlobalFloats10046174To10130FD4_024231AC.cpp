#include "paintsplash.h"

struct DestFloats10130FD4_024231AC {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(DestFloats10130FD4_024231AC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(DestFloats10130FD4_024231AC, mField0x4, 0x4);

static void copyGlobalFloats10046174To10130FD4_024231AC()
{
    PAINTSPLASH_FUNC(0x024231AC, void);
    f32 first = *gabi::at<be<f32>>(0x10046174u), second = *gabi::at<be<f32>>(0x100460CCu);
    gabi::at<DestFloats10130FD4_024231AC>(0x10130FD4u)->mField0x0 = first, gabi::at<DestFloats10130FD4_024231AC>(0x10130FD4u)->mField0x4 = second;
}

VERIFY(0x024231AC, copyGlobalFloats10046174To10130FD4_024231AC);
