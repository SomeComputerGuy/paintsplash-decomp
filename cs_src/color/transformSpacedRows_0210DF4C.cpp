#include "paintsplash.h"

struct TransformSpacedOut0210DF4C {
    be<f32> mValues0x0[3];
};

struct TransformSpacedIn0210DF4C {
    be<f32> mValues0x0[12];
};

struct TransformSpacedMat0210DF4C {
    be<f32> mValues0x0[3];
};

static void transformSpacedRows_0210DF4C(TransformSpacedOut0210DF4C* out, TransformSpacedIn0210DF4C* in, TransformSpacedMat0210DF4C* mat)
{
    PAINTSPLASH_FUNC(0x0210DF4C, void, out, in, mat);
    f32 matFirst = mat->mValues0x0[0], matSecond = mat->mValues0x0[1], matThird = mat->mValues0x0[2], in0 = in->mValues0x0[0], in1 = in->mValues0x0[1], in2 = in->mValues0x0[2], in4 = in->mValues0x0[4], in5 = in->mValues0x0[5], in6 = in->mValues0x0[6], in8 = in->mValues0x0[8], in9 = in->mValues0x0[9], in10 = in->mValues0x0[10];
    f32 result0 = gabi::fmadds(in2, matThird, gabi::fadds_ppc(gabi::fmuls_ppc(in0, matFirst), gabi::fmuls_ppc(in1, matSecond))), result1 = gabi::fmadds(in6, matThird, gabi::fadds_ppc(gabi::fmuls_ppc(in4, matFirst), gabi::fmuls_ppc(in5, matSecond))), result2 = gabi::fmadds(in10, matThird, gabi::fadds_ppc(gabi::fmuls_ppc(in8, matFirst), gabi::fmuls_ppc(in9, matSecond)));
    out->mValues0x0[0] = result0,
    out->mValues0x0[1] = result1,
    out->mValues0x0[2] = result2;
}

VERIFY(0x0210DF4C, transformSpacedRows_0210DF4C);
