#include "paintsplash.h"

struct TransformRowsOut0210DE58 {
    be<f32> mValues0x0[3];
};

struct TransformRowsIn0210DE58 {
    be<f32> mValues0x0[9];
};

struct TransformRowsMat0210DE58 {
    be<f32> mValues0x0[3];
};

static void transformRows_0210DE58(TransformRowsOut0210DE58* out, TransformRowsIn0210DE58* in, TransformRowsMat0210DE58* mat)
{
    PAINTSPLASH_FUNC(0x0210DE58, void, out, in, mat);
    f32 matFirst = mat->mValues0x0[0], matSecond = mat->mValues0x0[1], matThird = mat->mValues0x0[2];
    for (u32 row = 0; row < sizeof(TransformRowsOut0210DE58) / sizeof(out->mValues0x0[0]); row += 1u) {
        f32 first = in->mValues0x0[row * 3u], second = in->mValues0x0[row * 3u + 1u], third = in->mValues0x0[row * 3u + 2u];
        out->mValues0x0[row] = gabi::fmadds(third, matThird, gabi::fadds_ppc(gabi::fmuls_ppc(first, matFirst), gabi::fmuls_ppc(second, matSecond)));
    }
}

VERIFY(0x0210DE58, transformRows_0210DE58);
