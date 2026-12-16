#include "paintsplash.h"

struct UIntConversion02469F60 {
    be<u32> mHigh;
    be<u32> mLow;
};

PAINTSPLASH_OFFSET(UIntConversion02469F60, mLow, 4);

static f32 scaledUintToFloat_02469F60(u32 value)
{
    PAINTSPLASH_FUNC(0x02469F60, f32, value);
    u32 globalValue = *gabi::at<be<u32>>(0x1009D368); gabi::FrameLocal<UIntConversion02469F60> conversion(sizeof(UIntConversion02469F60));
    conversion->mHigh = 0x43300000u; conversion->mLow = value; f64 rawValue = gabi::load<f64>(gabi::ea(conversion.get())); f64 bias = *gabi::at<be<f64>>(0x1004C948);
    conversion->mLow = globalValue; f64 rawGlobal = gabi::load<f64>(gabi::ea(conversion.get())); f32 divisor = *gabi::at<be<f32>>(0x1004C964);
    f32 valueFloat = (f32)gabi::fsub_ppc(rawValue, bias); f32 globalFloat = (f32)gabi::fsub_ppc(rawGlobal, bias);
    return gabi::fmuls_ppc(valueFloat, gabi::fdivs_ppc(divisor, globalFloat));
}

VERIFY(0x02469F60, scaledUintToFloat_02469F60);
