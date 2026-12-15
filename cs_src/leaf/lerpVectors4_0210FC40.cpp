#include "paintsplash.h"

struct Vec4_0210FC40 {
    be<f32> mValues[4];
};

static f64 roundTo25Bits_0210FC40(f64 value)
{
    u64 bits;
    memcpy(&bits, &value, sizeof(bits));
    bits = (bits & 0xFFFFFFFFF8000000ull) + (bits & 0x8000000ull);
    memcpy(&value, &bits, sizeof(value));
    return value;
}

static f32 maddSingle_0210FC40(f64 a, f64 b, f64 c)
{
    return (f32)gabi::ppc_nan3(a, b, c, a * roundTo25Bits_0210FC40(c) + b, gabi::ppc_dnan64());
}

static void lerpVectors4_0210FC40(Vec4_0210FC40* output, const Vec4_0210FC40* first, const Vec4_0210FC40* second, f64 t)
{
    PAINTSPLASH_FUNC(0x0210FC40, void, output, first, second, t);
    f32 a0 = 0; f32 a1 = 0; f32 a2 = 0; f32 a3 = 0; f32 b0 = 0; f32 b1 = 0; f32 b2 = 0; f32 b3 = 0; f32 rest0 = 0; f32 rest1 = 0; f32 rest2 = 0; f32 rest3 = 0; f32 value0 = 0; f32 value1 = 0; f32 value2 = 0; f32 value3 = 0;
    a2 = first->mValues[2]; a3 = first->mValues[3]; a0 = first->mValues[0]; a1 = first->mValues[1]; b0 = second->mValues[0]; b1 = second->mValues[1]; b2 = second->mValues[2]; b3 = second->mValues[3];
    rest2 = (f32)gabi::ppc_nan3((f64)a2, (f64)a2, t, -((f64)a2 * roundTo25Bits_0210FC40(t) - (f64)a2), gabi::ppc_dnan64()); rest3 = (f32)gabi::ppc_nan3((f64)a3, (f64)a3, t, -((f64)a3 * roundTo25Bits_0210FC40(t) - (f64)a3), gabi::ppc_dnan64()); rest0 = (f32)gabi::ppc_nan3((f64)a0, (f64)a0, t, -((f64)a0 * roundTo25Bits_0210FC40(t) - (f64)a0), gabi::ppc_dnan64()); rest1 = (f32)gabi::ppc_nan3((f64)a1, (f64)a1, t, -((f64)a1 * roundTo25Bits_0210FC40(t) - (f64)a1), gabi::ppc_dnan64());
    value0 = maddSingle_0210FC40((f64)b0, (f64)rest0, t); value1 = maddSingle_0210FC40((f64)b1, (f64)rest1, t); value2 = maddSingle_0210FC40((f64)b2, (f64)rest2, t); value3 = maddSingle_0210FC40((f64)b3, (f64)rest3, t);
    output->mValues[0] = value0; output->mValues[1] = value1; output->mValues[2] = value2; output->mValues[3] = value3;
}

VERIFY(0x0210FC40, lerpVectors4_0210FC40);
