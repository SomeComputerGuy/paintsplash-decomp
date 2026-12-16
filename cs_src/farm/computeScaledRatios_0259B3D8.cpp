#include "paintsplash.h"
struct Obj0259B3D8 {
    be<u16> mField0x0;
    u8 _pad0x2[0x4A];
    be<u16> mField0x4C;
    u8 _pad0x4E[0x2];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<u8> mField0x58;
    be<u8> mField0x59;
};
PAINTSPLASH_OFFSET(Obj0259B3D8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj0259B3D8, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj0259B3D8, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Obj0259B3D8, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj0259B3D8, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj0259B3D8, mField0x59, 0x59);
static void computeScaledRatios_0259B3D8(Obj0259B3D8* self)
{
    PAINTSPLASH_FUNC(0x0259B3D8, void, self);
    union { u64 u; f64 d; } convB;
    convB.u = (0x43300000ull << 32) | (u64)self->mField0x4C; f64 bias = *gabi::at<be<f64>>(0x10086068u);
    union { u64 u; f64 d; } convA;
    convA.u = (0x43300000ull << 32) | (u64)self->mField0x0; f32 vB = (f32)(convB.d - bias); f32 vA = (f32)(convA.d - bias); f32 scaled = *gabi::at<be<f32>>(0x10086060u) * vB; f32 v29 = scaled / vA; f32 v30 = gabi::call<f32>(0x0274D1BCu, v29); f32 v31 = gabi::call<f32>(0x0274CA90u, v29);
    if (self->mField0x58 == 0u) {
        f32 p = self->mField0x50; u8 flag59 = self->mField0x59; f32 doubled = p + p; f32 v9 = v31 / doubled;
        if (flag59 == 0u) {
            f32 c74 = *gabi::at<be<f32>>(0x10086074u); f32 v1 = v9 + c74; f32 c78 = *gabi::at<be<f32>>(0x10086078u); f32 v3 = c74 - v9; f32 c7c = *gabi::at<be<f32>>(0x1008607Cu); f32 v2 = c78 * v30;
            gabi::call<void>(0x0259B1B8u, self, v1, v2, v3, v9, c7c, -v9);
        } else {
            f32 p2 = self->mField0x50; f32 c74 = *gabi::at<be<f32>>(0x10086074u); f32 v4 = p2 * v9; f32 v1 = v9 + c74; f32 c78 = *gabi::at<be<f32>>(0x10086078u); f32 v3 = c74 - v9; f32 v2 = c78 * v30; f32 c7c = *gabi::at<be<f32>>(0x1008607Cu);
            gabi::call<void>(0x0259B1B8u, self, v1, v2, v3, v4, c7c, -v4);
        }
        return;
    }
    f32 v8 = v29 / v31; f32 c70 = *gabi::at<be<f32>>(0x10086070u); f32 q = self->mField0x54; f32 v12 = c70 * q; f32 v1tmp = v12 * v8; f32 r = gabi::call<f32>(0x0274C9A4u, v1tmp); f32 v9 = v31 * r;
    if (self->mField0x59 != 0u) {
        f32 p = self->mField0x50; f32 c74 = *gabi::at<be<f32>>(0x10086074u); f32 v4 = p * v9; f32 v1 = v9 + c74; f32 c78 = *gabi::at<be<f32>>(0x10086078u); f32 v3 = c74 - v9; f32 v2 = c78 * v30; f32 c7c = *gabi::at<be<f32>>(0x1008607Cu);
        gabi::call<void>(0x0259B1B8u, self, v1, v2, v3, v4, c7c, -v4);
    } else {
        f32 c74 = *gabi::at<be<f32>>(0x10086074u); f32 v1 = v9 + c74; f32 c78 = *gabi::at<be<f32>>(0x10086078u); f32 v3 = c74 - v9; f32 c7c = *gabi::at<be<f32>>(0x1008607Cu); f32 v2 = c78 * v30;
        gabi::call<void>(0x0259B1B8u, self, v1, v2, v3, v9, c7c, -v9);
    }
}
VERIFY(0x0259B3D8, computeScaledRatios_0259B3D8);
