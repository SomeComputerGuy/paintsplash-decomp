#include "paintsplash.h"

struct Vec3Float0240897C {
    be<f32> v[3];
};
struct Matrix3Float0240897C {
    be<f32> v[9];
};

static void applyMatrix3ToVec_0240897C(Vec3Float0240897C* out, Matrix3Float0240897C* mat)
{
    PAINTSPLASH_FUNC(0x0240897C, void, out, mat);
    f32 x, y, z;
    f32 m0, m1, m2, m3, m4, m5, m6, m7, m8;
    x = out->v[0].get(), y = out->v[1].get(), z = out->v[2].get(),
    m0 = mat->v[0].get(), m1 = mat->v[1].get(), m2 = mat->v[2].get(),
    m3 = mat->v[3].get(), m4 = mat->v[4].get(), m5 = mat->v[5].get(),
    m6 = mat->v[6].get(), m7 = mat->v[7].get(), m8 = mat->v[8].get();
    out->v[0].set(gabi::fmadds(m2, z, gabi::fadds_ppc(gabi::fmuls_ppc(m0, x), gabi::fmuls_ppc(m1, y)))),
    out->v[1].set(gabi::fmadds(m5, z, gabi::fadds_ppc(gabi::fmuls_ppc(m3, x), gabi::fmuls_ppc(m4, y)))),
    out->v[2].set(gabi::fmadds(m8, z, gabi::fadds_ppc(gabi::fmuls_ppc(m6, x), gabi::fmuls_ppc(m7, y))));
}

VERIFY(0x0240897C, applyMatrix3ToVec_0240897C);
