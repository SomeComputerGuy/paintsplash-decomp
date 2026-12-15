#include "paintsplash.h"

struct Vec30246C7D8 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

struct Vec40246C7D8 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
    be<f32> w;
};

struct Matrix340246C7D8 {
    Vec40246C7D8 rows[3];
};

PAINTSPLASH_SIZE(Vec30246C7D8, 0xC);
PAINTSPLASH_SIZE(Vec40246C7D8, 0x10);
PAINTSPLASH_SIZE(Matrix340246C7D8, 0x30);

static void matrixFromVectors_0246C7D8(Matrix340246C7D8* out, const Vec30246C7D8* diagonal, const Vec30246C7D8* translation)
{
    PAINTSPLASH_FUNC(0x0246C7D8, void, out, diagonal, translation);
    f32 diagonalX = (f32)diagonal->x; f32 zero = *gabi::at<be<f32>>(0x1004C954); out->rows[0].x = diagonalX; out->rows[1].x = zero; out->rows[2].x = zero; out->rows[0].y = zero; f32 diagonalY = (f32)diagonal->y; out->rows[2].y = zero; out->rows[1].y = diagonalY; out->rows[0].z = zero; out->rows[1].z = zero; f32 diagonalZ = (f32)diagonal->z; out->rows[2].z = diagonalZ; f32 translationX = (f32)translation->x; out->rows[0].w = translationX; f32 translationY = (f32)translation->y; out->rows[1].w = translationY; f32 translationZ = (f32)translation->z; out->rows[2].w = translationZ;
}

VERIFY(0x0246C7D8, matrixFromVectors_0246C7D8);
