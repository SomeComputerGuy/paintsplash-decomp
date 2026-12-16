#include "paintsplash.h"

struct Vec30246C2B0 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

struct Vec40246C2B0 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
    be<f32> w;
};

struct Matrix340246C2B0 {
    Vec40246C2B0 rows[3];
};

PAINTSPLASH_SIZE(Vec30246C2B0, 0xC);
PAINTSPLASH_SIZE(Vec40246C2B0, 0x10);
PAINTSPLASH_SIZE(Matrix340246C2B0, 0x30);

static void scaleMatrixRows_0246C2B0(Matrix340246C2B0* out, const Vec30246C2B0* scale, const Matrix340246C2B0* source)
{
    PAINTSPLASH_FUNC(0x0246C2B0, void, out, scale, source);
    f32 scaleX = (f32)scale->x; f32 scaleY = (f32)scale->y; f32 scaleZ = (f32)scale->z; f32 srcRow0X = (f32)source->rows[0].x; f32 srcRow0Y = (f32)source->rows[0].y; f32 srcRow0Z = (f32)source->rows[0].z; f32 srcRow0W = (f32)source->rows[0].w; f32 srcRow1X = (f32)source->rows[1].x; f32 srcRow1Y = (f32)source->rows[1].y; f32 srcRow1Z = (f32)source->rows[1].z; f32 srcRow1W = (f32)source->rows[1].w; f32 srcRow2X = (f32)source->rows[2].x; f32 srcRow2Y = (f32)source->rows[2].y; f32 srcRow2Z = (f32)source->rows[2].z; f32 srcRow2W = (f32)source->rows[2].w; out->rows[0].x = gabi::fmuls_ppc(srcRow0X, scaleX); out->rows[0].y = gabi::fmuls_ppc(srcRow0Y, scaleX); out->rows[0].z = gabi::fmuls_ppc(srcRow0Z, scaleX); out->rows[0].w = gabi::fmuls_ppc(srcRow0W, scaleX); out->rows[1].x = gabi::fmuls_ppc(srcRow1X, scaleY); out->rows[1].y = gabi::fmuls_ppc(srcRow1Y, scaleY); out->rows[1].z = gabi::fmuls_ppc(srcRow1Z, scaleY); out->rows[1].w = gabi::fmuls_ppc(srcRow1W, scaleY); out->rows[2].x = gabi::fmuls_ppc(srcRow2X, scaleZ); out->rows[2].y = gabi::fmuls_ppc(srcRow2Y, scaleZ); out->rows[2].z = gabi::fmuls_ppc(srcRow2Z, scaleZ); out->rows[2].w = gabi::fmuls_ppc(srcRow2W, scaleZ);
}

VERIFY(0x0246C2B0, scaleMatrixRows_0246C2B0);
