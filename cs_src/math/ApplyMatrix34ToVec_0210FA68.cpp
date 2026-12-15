#include "paintsplash.h"

struct Vec3Float0210FA68 {
    be<f32> v[3];
};
struct Matrix34Float0210FA68 {
    be<f32> v[12];
};

static void applyMatrix34ToVec_0210FA68(Vec3Float0210FA68* out, Matrix34Float0210FA68* mat)
{
    PAINTSPLASH_FUNC(0x0210FA68, void, out, mat);
    f32 x, y, z;
    f32 m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11;
    x = out->v[0].get(), y = out->v[1].get(), z = out->v[2].get(),
    m0 = mat->v[0].get(), m1 = mat->v[1].get(), m2 = mat->v[2].get(), m3 = mat->v[3].get(),
    m4 = mat->v[4].get(), m5 = mat->v[5].get(), m6 = mat->v[6].get(), m7 = mat->v[7].get(),
    m8 = mat->v[8].get(), m9 = mat->v[9].get(), m10 = mat->v[10].get(), m11 = mat->v[11].get();
    out->v[0].set(gabi::fadds_ppc(gabi::fmadds(m2, z, gabi::fmuls_ppc(m0, x)), gabi::fmadds(m3, 1.0f, gabi::fmuls_ppc(m1, y)))),
    out->v[1].set(gabi::fadds_ppc(gabi::fmadds(m6, z, gabi::fmuls_ppc(m4, x)), gabi::fmadds(m7, 1.0f, gabi::fmuls_ppc(m5, y)))),
    out->v[2].set(gabi::fadds_ppc(gabi::fmadds(m10, z, gabi::fmuls_ppc(m8, x)), gabi::fmadds(m11, 1.0f, gabi::fmuls_ppc(m9, y))));
}

VERIFY(0x0210FA68, applyMatrix34ToVec_0210FA68);
