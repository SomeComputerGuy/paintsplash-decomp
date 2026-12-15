#include "paintsplash.h"

struct PanCurve026DF6D4 {
    be<u32> mCurve;
};

PAINTSPLASH_OFFSET(PanCurve026DF6D4, mCurve, 0x00);

static f32 attenuationGain026DF6D4(const PanCurve026DF6D4* self, f64 attenuation)
{
    PAINTSPLASH_FUNC(0x026DF6D4, f32, self, attenuation);
    f32 position = gabi::fmuls_fpr(attenuation, 0.5f);
    s32 rawIndex = gabi::ftoi(gabi::fmadds(position, 256.0f, 0.5f));
    s32 lowIndex = rawIndex & ~(rawIndex >> 31);
    u32 index = (u32)lowIndex;
    u32 clampMask = (u32)((s32)(256u - index) >> 31);
    u32 curve;
    index = (index & ~clampMask) | (256u & clampMask), curve = gabi::load<u32>(0x100CE58Cu + (self->mCurve << 2));
    f32 gain = gabi::load<f32>(curve + (index << 2));
    return gain >= 0x1.000002p+1f ? 2.0f : (gain >= 0.0f ? gain : 0.0f);
}

VERIFY(0x026DF6D4, attenuationGain026DF6D4);
