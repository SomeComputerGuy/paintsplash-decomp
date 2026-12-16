#include "paintsplash.h"
struct Obj0259B8A0 {
    be<u16> mField0x0;
    u8 _pad0x2[0x4A];
    be<u16> mField0x4C;
    u8 _pad0x4E[0x2];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<u8> mField0x58;
};
PAINTSPLASH_OFFSET(Obj0259B8A0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj0259B8A0, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj0259B8A0, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Obj0259B8A0, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj0259B8A0, mField0x58, 0x58);
static void computeOffsetRatios_0259B8A0(Obj0259B8A0* self)
{
    PAINTSPLASH_FUNC(0x0259B8A0, void, self);
    union { u64 u; f64 d; } convB;
    convB.u = (0x43300000ull << 32) | (u64)self->mField0x4C;
    union { u64 u; f64 d; } convA;
    convA.u = (0x43300000ull << 32) | (u64)self->mField0x0; f64 bias = *gabi::at<be<f64>>(0x10086120u); f32 vB = (f32)(convB.d - bias); f32 vA = (f32)(convA.d - bias); f32 c118 = *gabi::at<be<f32>>(0x10086118u); f32 v9 = c118 * vB; f32 v29 = v9 / vA; f32 v30 = gabi::call<f32>(0x0274D1BCu, v29); f32 v31 = gabi::call<f32>(0x0274CA90u, v29);
    if (self->mField0x58 == 0u) {
        f32 p = self->mField0x50; f32 doubled = p + p; f32 v10 = v31 / doubled; f32 c12c = *gabi::at<be<f32>>(0x1008612Cu); f32 v13 = v30 + c12c; f32 c110 = *gabi::at<be<f32>>(0x10086110u); f32 v3 = c12c - v10; f32 v4 = v13 * c110; f32 v5 = -v13; f32 v6 = v4; f32 c130 = *gabi::at<be<f32>>(0x10086130u); f32 v1 = v10 + c12c; f32 v2 = c130 * v30;
        gabi::call<void>(0x0259B1B8u, self, v1, v2, v3, v4, v5, v6);
        return;
    }
    f32 v10tmp = v29 / v31; f32 c128 = *gabi::at<be<f32>>(0x10086128u); f32 q = self->mField0x54; f32 v8 = c128 * q; f32 v1tmp = v8 * v10tmp; f32 r = gabi::call<f32>(0x0274C9A4u, v1tmp); f32 v10 = v31 * r; f32 c12c = *gabi::at<be<f32>>(0x1008612Cu); f32 v13 = v30 + c12c; f32 c110 = *gabi::at<be<f32>>(0x10086110u); f32 v3 = c12c - v10; f32 v4 = v13 * c110; f32 v1 = v10 + c12c; f32 v6 = v4; f32 c130 = *gabi::at<be<f32>>(0x10086130u); f32 v5 = -v13; f32 v2 = c130 * v30;
    gabi::call<void>(0x0259B1B8u, self, v1, v2, v3, v4, v5, v6);
}
VERIFY(0x0259B8A0, computeOffsetRatios_0259B8A0);
