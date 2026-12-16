#include "paintsplash.h"

struct Vec30246C964 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

struct Vec40246C964 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
    be<f32> w;
};

struct Matrix340246C964 {
    Vec40246C964 rows[3];
};

PAINTSPLASH_SIZE(Vec30246C964, 0xC);
PAINTSPLASH_SIZE(Vec40246C964, 0x10);
PAINTSPLASH_SIZE(Matrix340246C964, 0x30);

static void transformVector_0246C964(Vec30246C964* out, const Matrix340246C964* source, const Vec30246C964* vector)
{
    PAINTSPLASH_FUNC(0x0246C964, void, out, source, vector);
    f32 vectorX = (f32)vector->x; f32 vectorY = (f32)vector->y; f32 vectorZ = (f32)vector->z; f32 row0x = (f32)source->rows[0].x; f32 row0y = (f32)source->rows[0].y; f32 row0z = (f32)source->rows[0].z; f32 row0w = (f32)source->rows[0].w; f32 row1x = (f32)source->rows[1].x; f32 row1y = (f32)source->rows[1].y; f32 row1z = (f32)source->rows[1].z; f32 row1w = (f32)source->rows[1].w; f32 row2x = (f32)source->rows[2].x; f32 row2y = (f32)source->rows[2].y; f32 row2z = (f32)source->rows[2].z; f32 row2w = (f32)source->rows[2].w;
    out->x = gabi::fadds_ppc(gabi::fmadds(row0z, vectorZ, gabi::fmuls_ppc(row0x, vectorX)), gabi::fmadds(row0w, 1.0f, gabi::fmuls_ppc(row0y, vectorY))); out->y = gabi::fadds_ppc(gabi::fmadds(row1z, vectorZ, gabi::fmuls_ppc(row1x, vectorX)), gabi::fmadds(row1w, 1.0f, gabi::fmuls_ppc(row1y, vectorY))); out->z = gabi::fadds_ppc(gabi::fmadds(row2z, vectorZ, gabi::fmuls_ppc(row2x, vectorX)), gabi::fmadds(row2w, 1.0f, gabi::fmuls_ppc(row2y, vectorY)));
}

VERIFY(0x0246C964, transformVector_0246C964);
