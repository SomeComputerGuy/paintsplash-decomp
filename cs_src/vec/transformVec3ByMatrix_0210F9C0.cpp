#include "paintsplash.h"
#include "Class_0210F9C0.h"

struct Matrix3x4_0210F9C0 {
    be<f32> mCoeff[12];
};

PAINTSPLASH_OFFSET(Matrix3x4_0210F9C0, mCoeff, 0x0);

struct Vec3Values0210F9C0 {
    f32 x;
    f32 y;
    f32 z;
};

static void transformVec3ByMatrix_0210F9C0(Class_0210F9C0* vec, Matrix3x4_0210F9C0* matrix)
{
    PAINTSPLASH_FUNC(0x0210F9C0, void, vec, matrix);
    Vec3Values0210F9C0 v{vec->field_0x0, vec->field_0x4, vec->field_0x8};
    vec->field_0x0 = (f32)((f64)matrix->mCoeff[2] * (f64)v.z + (f64)(matrix->mCoeff[0] * v.x)) + (matrix->mCoeff[3] + matrix->mCoeff[1] * v.y),
    vec->field_0x4 = (f32)((f64)matrix->mCoeff[6] * (f64)v.z + (f64)(matrix->mCoeff[4] * v.x)) + (matrix->mCoeff[7] + matrix->mCoeff[5] * v.y),
    vec->field_0x8 = (f32)((f64)matrix->mCoeff[10] * (f64)v.z + (f64)(matrix->mCoeff[8] * v.x)) + (matrix->mCoeff[11] + matrix->mCoeff[9] * v.y);
}

VERIFY(0x0210F9C0, transformVec3ByMatrix_0210F9C0);
