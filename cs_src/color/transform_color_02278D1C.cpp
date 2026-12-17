#include "paintsplash.h"

struct TransformColorOut02278D1C {
    be<f32> m[3];
};

struct TransformColorIn02278D1C {
    be<f32> m[12];
};

struct TransformColorQuat02278D1C {
    be<f32> m[4];
};

static void transformColor_02278D1C(TransformColorOut02278D1C* out, TransformColorIn02278D1C* in, TransformColorQuat02278D1C* quat)
{
    PAINTSPLASH_FUNC(0x02278D1C, void, out, in, quat);
    f32 q0 = quat->m[0], q1 = quat->m[1], q2 = quat->m[2];
    f32 row0 = gabi::fadds_ppc(gabi::fmadds(in->m[2], q2, gabi::fmuls_ppc(in->m[0], q0)), gabi::fmadds(in->m[3], 1.0f, gabi::fmuls_ppc(in->m[1], q1))), row1 = gabi::fadds_ppc(gabi::fmadds(in->m[6], q2, gabi::fmuls_ppc(in->m[4], q0)), gabi::fmadds(in->m[7], 1.0f, gabi::fmuls_ppc(in->m[5], q1))), row2 = gabi::fadds_ppc(gabi::fmadds(in->m[10], q2, gabi::fmuls_ppc(in->m[8], q0)), gabi::fmadds(in->m[11], 1.0f, gabi::fmuls_ppc(in->m[9], q1)));
    out->m[2] = row2, out->m[0] = row0, out->m[1] = row1;
}

VERIFY(0x02278D1C, transformColor_02278D1C);
