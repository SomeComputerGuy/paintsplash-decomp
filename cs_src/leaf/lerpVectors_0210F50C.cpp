#include "paintsplash.h"

struct Vec3_0210F50C {
    be<f32> mValues[3];
};

static f64 roundTo25Bits_0210F50C(f64 value)
{
    u64 bits;
    memcpy(&bits, &value, sizeof(bits));
    bits = (bits & 0xFFFFFFFFF8000000ull) + (bits & 0x8000000ull);
    memcpy(&value, &bits, sizeof(value));
    return value;
}

static f32 maddSingle_0210F50C(f64 a, f64 b, f64 c)
{
    return (f32)gabi::ppc_nan3(a, b, c, a * roundTo25Bits_0210F50C(c) + b, gabi::ppc_dnan64());
}

static f32 restSingle_0210F50C(f32 a, f64 t)
{
    return (f32)gabi::ppc_nan3((f64)a, (f64)a, t, -((f64)a * roundTo25Bits_0210F50C(t) - (f64)a), gabi::ppc_dnan64());
}

static void lerpVectors_0210F50C(Vec3_0210F50C* output, const Vec3_0210F50C* first, const Vec3_0210F50C* second, f64 t)
{
    PAINTSPLASH_FUNC(0x0210F50C, void, output, first, second, t);
    f32 a0 = 0; f32 a1 = 0; f32 b0 = 0; f32 b1 = 0; f32 rest0 = 0; f32 rest1 = 0; f32 value0 = 0; f32 value1 = 0; f32 diff = 0; f32 value2 = 0;
    a0 = first->mValues[0]; a1 = first->mValues[1]; b0 = second->mValues[0]; b1 = second->mValues[1];
    rest0 = restSingle_0210F50C(a0, t); rest1 = restSingle_0210F50C(a1, t); value0 = maddSingle_0210F50C((f64)b0, (f64)rest0, t); value1 = maddSingle_0210F50C((f64)b1, (f64)rest1, t);
    output->mValues[0] = value0; output->mValues[1] = value1;
    diff = (f32)gabi::ppc_nan2((f64)second->mValues[2], (f64)first->mValues[2], (f64)second->mValues[2] - (f64)first->mValues[2], gabi::ppc_dnan64()); value2 = maddSingle_0210F50C(t, (f64)first->mValues[2], (f64)diff);
    output->mValues[2] = value2;
}

VERIFY(0x0210F50C, lerpVectors_0210F50C);
