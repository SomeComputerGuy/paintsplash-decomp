#include "paintsplash.h"
#include "Class_0259B8A0.h"
static void computeOffsetRatios_0259B8A0(Class_0259B8A0* self)
{
    PAINTSPLASH_FUNC(0x0259B8A0, void, self);
    union { u64 u; f64 d; } convB;
    convB.u = (0x43300000ull << 32) | (u64)self->field_0x4C;
    union { u64 u; f64 d; } convA;
    convA.u = (0x43300000ull << 32) | (u64)self->field_0x0; f64 bias = *gabi::at<be<f64>>(0x10086120u); f32 vB = (f32)(convB.d - bias); f32 vA = (f32)(convA.d - bias); f32 c118 = *gabi::at<be<f32>>(0x10086118u); f32 v9 = c118 * vB; f32 v29 = v9 / vA; f32 v30 = gabi::call<f32>(0x0274D1BCu, v29); f32 v31 = gabi::call<f32>(0x0274CA90u, v29);
    if (self->field_0x58 == 0u) {
        f32 p = self->field_0x50; f32 doubled = p + p; f32 v10 = v31 / doubled; f32 c12c = *gabi::at<be<f32>>(0x1008612Cu); f32 v13 = v30 + c12c; f32 c110 = *gabi::at<be<f32>>(0x10086110u); f32 v3 = c12c - v10; f32 v4 = v13 * c110; f32 v5 = -v13; f32 v6 = v4; f32 c130 = *gabi::at<be<f32>>(0x10086130u); f32 v1 = v10 + c12c; f32 v2 = c130 * v30;
        gabi::call<void>(0x0259B1B8u, self, v1, v2, v3, v4, v5, v6);
        return;
    }
    f32 v10tmp = v29 / v31; f32 c128 = *gabi::at<be<f32>>(0x10086128u); f32 q = self->field_0x54; f32 v8 = c128 * q; f32 v1tmp = v8 * v10tmp; f32 r = gabi::call<f32>(0x0274C9A4u, v1tmp); f32 v10 = v31 * r; f32 c12c = *gabi::at<be<f32>>(0x1008612Cu); f32 v13 = v30 + c12c; f32 c110 = *gabi::at<be<f32>>(0x10086110u); f32 v3 = c12c - v10; f32 v4 = v13 * c110; f32 v1 = v10 + c12c; f32 v6 = v4; f32 c130 = *gabi::at<be<f32>>(0x10086130u); f32 v5 = -v13; f32 v2 = c130 * v30;
    gabi::call<void>(0x0259B1B8u, self, v1, v2, v3, v4, v5, v6);
}
VERIFY(0x0259B8A0, computeOffsetRatios_0259B8A0);
