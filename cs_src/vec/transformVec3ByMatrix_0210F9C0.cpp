#include "paintsplash.h"

struct Matrix3x4_0210F9C0 {
    be<f32> mCoeff[12];
};

PAINTSPLASH_OFFSET(Matrix3x4_0210F9C0, mCoeff, 0x0);

struct Vec3_0210F9C0 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec3_0210F9C0, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Vec3_0210F9C0, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec3_0210F9C0, mZ0x8, 0x8);

struct Vec3Values0210F9C0 {
    f32 x;
    f32 y;
    f32 z;
};

static void transformVec3ByMatrix_0210F9C0(Vec3_0210F9C0* vec, Matrix3x4_0210F9C0* matrix)
{
    PAINTSPLASH_FUNC(0x0210F9C0, void, vec, matrix);
    Vec3Values0210F9C0 v{vec->mX0x0, vec->mY0x4, vec->mZ0x8};
    vec->mX0x0 = (f32)((f64)matrix->mCoeff[2] * (f64)v.z + (f64)(matrix->mCoeff[0] * v.x)) + (matrix->mCoeff[3] + matrix->mCoeff[1] * v.y),
    vec->mY0x4 = (f32)((f64)matrix->mCoeff[6] * (f64)v.z + (f64)(matrix->mCoeff[4] * v.x)) + (matrix->mCoeff[7] + matrix->mCoeff[5] * v.y),
    vec->mZ0x8 = (f32)((f64)matrix->mCoeff[10] * (f64)v.z + (f64)(matrix->mCoeff[8] * v.x)) + (matrix->mCoeff[11] + matrix->mCoeff[9] * v.y);
}

VERIFY(0x0210F9C0, transformVec3ByMatrix_0210F9C0);
