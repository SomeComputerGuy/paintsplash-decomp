#include "paintsplash.h"

struct PanCurve026DF588 {
    be<u32> mCurve;
    be<u8> mNormalizeCenter;
    be<u8> mClampUnity;
    be<u8> mDisableSurround;
};

PAINTSPLASH_OFFSET(PanCurve026DF588, mNormalizeCenter, 0x4);
PAINTSPLASH_OFFSET(PanCurve026DF588, mClampUnity, 0x5);
PAINTSPLASH_OFFSET(PanCurve026DF588, mDisableSurround, 0x6);

static f32 panGain_026DF588(const PanCurve026DF588* self, s32 mode, f64 pan)
{
    PAINTSPLASH_FUNC(0x026DF588, f32, self, mode, pan);
    f32 p = f32(pan);
    f32 clamped = std::fmin(std::fmax(p, -1.0f), 1.0f);
    f32 position = gabi::fmuls_ppc(gabi::fadds_ppc(clamped, 1.0f), 0.5f);
    s32 index = gabi::ftoi(gabi::fmadds(position, 256.0f, 0.5f));
    u32 curvesBase = (!self->mDisableSurround && mode == 2) ? 0x100CE598u : 0x100CE58Cu + (u32(index) & 0u);
    u32 curve = *gabi::at<be<u32>>(curvesBase + ((self->mCurve << 2) & 0xFFFFFFFCu));
    f32 gain = *gabi::at<be<f32>>(curve + ((u32(index) << 2) & 0xFFFFFFFCu)), limit = self->mClampUnity ? 1.0f : 2.0f;
    if (self->mNormalizeCenter) gain = gabi::fdivs_ppc(gain, *gabi::at<be<f32>>(curve + 0x200)) / (limit / limit);
    return gain >= 0.0f ? std::fmin(gain, limit) : 0.0f;
}

VERIFY(0x026DF588, panGain_026DF588);
