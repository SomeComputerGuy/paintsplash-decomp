#include "paintsplash.h"

static f32 decibelAmplitude_026E3B48(f64 decibels)
{
    PAINTSPLASH_FUNC(0x026E3B48, f32, decibels);
    f32 upper = *gabi::at<be<f32>>(0x100AA670u); f32 lower = *gabi::at<be<f32>>(0x100AA674u); f32 scale = *gabi::at<be<f32>>(0x100AA678u);
    f64 clamped = std::fmin(std::fmax(decibels, f64(lower)), f64(upper));
    const u32 index = u32(gabi::ftoi(gabi::fmuls_fpr(clamped, scale))) + 904u;
    return *gabi::at<be<f32>>(0x100A7994u + index * 4u);
}

VERIFY(0x026E3B48, decibelAmplitude_026E3B48);
