#include "paintsplash.h"

struct ClampPair0236B518 {
    u8 _pad0x38[0x38];
    be<f32> mField0x38;
    be<f32> mField0x3C;
};

PAINTSPLASH_OFFSET(ClampPair0236B518, mField0x38, 0x38);
PAINTSPLASH_OFFSET(ClampPair0236B518, mField0x3C, 0x3C);

static void clampPair_0236B518(ClampPair0236B518* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0236B518, void, self, value);
    f32 first = gabi::at<be<f32>>(0x1003A538u)[0]; f32 doubled = gabi::at<be<f32>>(0x1003A5A4u)[0]; f32 second = gabi::at<be<f32>>(0x1003A590u)[0]; f32 doubledValue = gabi::fadds_ppc(value, value);
    f32 atFirst = (f32)ppc_fsel(gabi::fsubs_ppc(value, first), value, first); f32 atFirstDoubled = (f32)ppc_fsel(gabi::fsubs_ppc(value, first), doubledValue, doubled);
    f32 lowClamped = (f32)ppc_fsel(gabi::fsubs_ppc(value, second), second, atFirst); f32 lowDoubled = (f32)ppc_fsel(gabi::fsubs_ppc(value, second), second, atFirstDoubled);
    if (value != value) { lowClamped = value; lowDoubled = doubledValue; }
    self->mField0x38 = lowDoubled; self->mField0x3C = lowClamped;
}

VERIFY(0x0236B518, clampPair_0236B518);
