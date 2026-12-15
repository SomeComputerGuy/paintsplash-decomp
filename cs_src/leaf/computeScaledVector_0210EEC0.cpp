#include "paintsplash.h"

struct Vec3f0210EEC0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec3f0210EEC0, mX, 0);
PAINTSPLASH_OFFSET(Vec3f0210EEC0, mY, 4);
PAINTSPLASH_OFFSET(Vec3f0210EEC0, mZ, 8);
PAINTSPLASH_OFFSET(Vec3f0210EEC0, mW, 0xC);

static Vec3f0210EEC0* computeScaledVector_0210EEC0(Vec3f0210EEC0* out, Vec3f0210EEC0* in, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210EEC0, Vec3f0210EEC0*, out, in, scale);
    f32 y = in->mY, x = in->mX, z = in->mZ, lenSq = gabi::fmadds(x, x, gabi::fmuls_ppc(y, y)), lenSq2 = gabi::fmadds(z, z, lenSq);
    f32 len = gabi::call<f32>(0x0274C924, lenSq2), f0 = gabi::load<f32>(0x1001395Cu), ratio = gabi::fdivs_ppc(f0, len), f13 = gabi::load<f32>(0x10015F68u), scaled = gabi::fmuls_ppc(scale, f13), mx = 0.0f, mz = 0.0f, my = 0.0f;
    x = in->mX, z = in->mZ, y = in->mY, mx = gabi::fmuls_ppc(x, ratio), mz = gabi::fmuls_ppc(z, ratio), my = gabi::fmuls_ppc(y, ratio);
    f32 a = gabi::call<f32>(0x0274CA90, scaled), b = gabi::call<f32>(0x0274D1BC, scaled);
    out->mW = b, out->mZ = gabi::fmuls_ppc(a, mz), out->mX = gabi::fmuls_ppc(a, mx), out->mY = gabi::fmuls_ppc(a, my);
    return out;
}

VERIFY(0x0210EEC0, computeScaledVector_0210EEC0);
