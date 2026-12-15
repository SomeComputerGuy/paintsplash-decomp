#include "paintsplash.h"

struct TransformInput025ECCDC {
    u8 _pad0x4C4[0x4C4];
    be<f32> mField0x4C4;
    be<u16> mField0x4C8;
    be<u16> mField0x4CA;
};

PAINTSPLASH_OFFSET(TransformInput025ECCDC, mField0x4C4, 0x4C4);
PAINTSPLASH_OFFSET(TransformInput025ECCDC, mField0x4C8, 0x4C8);
PAINTSPLASH_OFFSET(TransformInput025ECCDC, mField0x4CA, 0x4CA);

static f32 biasedU16_025ECCDC(u16 value, f64 subtract)
{
    u64 bits = ((u64)0x43300000u << 32) | value;
    f64 biased;
    __builtin_memcpy(&biased, &bits, sizeof(biased));
    return (f32)(biased - subtract);
}

static u32 computeTransform_025ECCDC(TransformInput025ECCDC* self, u32 passthrough)
{
    PAINTSPLASH_FUNC(0x025ECCDC, u32, self, passthrough);
    f64 magic = gabi::at<be<f64>>(0x1008B4A8u)[0];
    f32 first = biasedU16_025ECCDC(self->mField0x4C8, magic);
    f32 second = biasedU16_025ECCDC(self->mField0x4CA, magic) * (first - first + 1);
    f32 k0 = gabi::at<be<f32>>(0x1008B4A0u)[0] * (second - second + 1);
    f32 productA = first * k0;
    f32 productB = second * k0 * (productA - productA + 1);
    f32 difference = gabi::fmsubs(productA, gabi::at<be<f32>>(0x1008B4B0u)[0], productB);
    f32 shifted = difference - gabi::at<be<f32>>(0x1008B4B4u)[0];
    f32 sum = shifted + gabi::at<be<f32>>(0x1008B4B8u)[0];
    sum = sum + gabi::at<be<f32>>(0x1008B4BCu)[0];
    f32 combined = self->mField0x4C4 + sum;
    return gabi::call<u32>(0x025E4318, gabi::ea(self) + 0x4D4, passthrough, (f32)gabi::at<be<f32>>(0x1008B49Cu)[0], combined, (f32)gabi::at<be<f32>>(0x1008B4C0u)[0]);
}

VERIFY(0x025ECCDC, computeTransform_025ECCDC);
