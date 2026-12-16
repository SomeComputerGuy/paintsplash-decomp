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
    f32 matrix[] = {in->m[0], in->m[1], in->m[2], in->m[3], in->m[4], in->m[5], in->m[6], in->m[7], in->m[8], in->m[9], in->m[10], in->m[11]}, q0 = quat->m[0], q1 = quat->m[1], q2 = quat->m[2];
    for (u32 i = 0; i < 3u; i++) {
        out->m[i] = gabi::fadds_ppc(gabi::fmadds(matrix[i * 4u + 2u], q2, gabi::fmuls_ppc(matrix[i * 4u], q0)), gabi::fmadds(matrix[i * 4u + 3u], 1.0f, gabi::fmuls_ppc(matrix[i * 4u + 1u], q1)));
    }
}

VERIFY(0x02278D1C, transformColor_02278D1C);
