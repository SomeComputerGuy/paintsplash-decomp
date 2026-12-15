#include "paintsplash.h"

struct VectorPairs0211355C {
    be<f32> mValues[12];
};

PAINTSPLASH_SIZE(VectorPairs0211355C, 0x30);

static void scaleVectorPairs_0211355C(VectorPairs0211355C* self, f64 scale)
{
    PAINTSPLASH_FUNC(0x0211355C, void, self, scale);
    for (u32 i = 0; i < 12; ++i) {
        f32 value = self->mValues[i];
        self->mValues[i] = gabi::fmuls_fpr(gabi::fpr_from_f32(value), scale);
    }
}

VERIFY(0x0211355C, scaleVectorPairs_0211355C);
