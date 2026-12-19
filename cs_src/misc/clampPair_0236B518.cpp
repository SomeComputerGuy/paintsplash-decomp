#include "paintsplash.h"
#include "Class_0236B518.h"

static void clampPair_0236B518(Class_0236B518* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0236B518, void, self, value);
    f32 first = gabi::at<be<f32>>(0x1003A538u)[0]; f32 doubled = gabi::at<be<f32>>(0x1003A5A4u)[0]; f32 second = gabi::at<be<f32>>(0x1003A590u)[0]; f32 doubledValue = gabi::fadds_ppc(value, value);
    f32 atFirst = (f32)ppc_fsel(gabi::fsubs_ppc(value, first), value, first); f32 atFirstDoubled = (f32)ppc_fsel(gabi::fsubs_ppc(value, first), doubledValue, doubled);
    f32 lowClamped = (f32)ppc_fsel(gabi::fsubs_ppc(value, second), second, atFirst); f32 lowDoubled = (f32)ppc_fsel(gabi::fsubs_ppc(value, second), second, atFirstDoubled);
    if (value != value) { lowClamped = value; lowDoubled = doubledValue; }
    self->field_0x38 = lowDoubled; self->field_0x3C = lowClamped;
}

VERIFY(0x0236B518, clampPair_0236B518);
