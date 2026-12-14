#include "paintsplash.h"

struct AffineRow0210F96C {
    be<f32> mCoeff0x0;
    be<f32> mCoeff0x4;
    be<f32> mOffset0x8;
};

PAINTSPLASH_OFFSET(AffineRow0210F96C, mCoeff0x0, 0x0);
PAINTSPLASH_OFFSET(AffineRow0210F96C, mCoeff0x4, 0x4);
PAINTSPLASH_OFFSET(AffineRow0210F96C, mOffset0x8, 0x8);

struct Vec3_0210F96C {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec3_0210F96C, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Vec3_0210F96C, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec3_0210F96C, mZ0x8, 0x8);

struct Vec3Values0210F96C {
    f32 x;
    f32 y;
    f32 z;
};

static void transformVec3InPlace_0210F96C(Vec3_0210F96C* vec, AffineRow0210F96C* rows)
{
    PAINTSPLASH_FUNC(0x0210F96C, void, vec, rows);
    Vec3Values0210F96C v{vec->mX0x0, vec->mY0x4, vec->mZ0x8};
    vec->mX0x0 = (f32)((f64)rows[0].mOffset0x8 * (f64)v.z + (f64)(rows[0].mCoeff0x0 * v.x + rows[0].mCoeff0x4 * v.y)),
    vec->mY0x4 = (f32)((f64)rows[1].mOffset0x8 * (f64)v.z + (f64)(rows[1].mCoeff0x0 * v.x + rows[1].mCoeff0x4 * v.y)),
    vec->mZ0x8 = (f32)((f64)rows[2].mOffset0x8 * (f64)v.z + (f64)(rows[2].mCoeff0x0 * v.x + rows[2].mCoeff0x4 * v.y));
}

VERIFY(0x0210F96C, transformVec3InPlace_0210F96C);
