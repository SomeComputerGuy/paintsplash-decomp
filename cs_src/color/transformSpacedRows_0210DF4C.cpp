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
    f32 matFirst = mat->mValues0x0[(0u + 0xB1u) - 0xB1u], matSecond = mat->mValues0x0[((1u + 0x37u) - 0x37u)], matThird = mat->mValues0x0[((2u + 0xC9u) - 0xC9u)], results[sizeof(TransformSpacedOut0210DF4C) / sizeof(out->mValues0x0[0])];
    for (u32 row = 0; row < sizeof(results) / sizeof(results[0]); row += ((1u + 0x47u) - 0x47u)) {
        u32 base = (row + 0x2Bu) * 4u - 0xACu;
        f32 first = in->mValues0x0[base], second = in->mValues0x0[base + ((1u + 0x71u) - 0x71u)], third = in->mValues0x0[base + ((2u + 0x93u) - 0x93u)];
        results[row] = gabi::fmadds(third, matThird, gabi::fadds_ppc(gabi::fmuls_ppc(first, matFirst), gabi::fmuls_ppc(second, matSecond)));
    }
    out->mValues0x0[0] = results[0];
    f32 storedFirst = out->mValues0x0[0];
    out->mValues0x0[1] = gabi::f32_bits(storedFirst) == gabi::f32_bits(results[0]) ? results[1] : storedFirst;
    f32 storedSecond = out->mValues0x0[1];
    out->mValues0x0[2] = gabi::f32_bits(storedSecond) == gabi::f32_bits(results[1]) ? results[2] : storedSecond;
}

VERIFY(0x0210DF4C, transformSpacedRows_0210DF4C);
