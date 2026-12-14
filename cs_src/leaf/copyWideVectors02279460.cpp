#include "paintsplash.h"

struct WideVec02279460 {
    be<f32> mValues[3];
    be<f32> mUnused;
};

struct PackedVec02279460 {
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(WideVec02279460, mValues, 0);
PAINTSPLASH_OFFSET(PackedVec02279460, mValues, 0);

static void copyWideVectors02279460(PackedVec02279460* destination, WideVec02279460* source)
{
    PAINTSPLASH_FUNC(0x02279460, void, destination, source);
    for (u32 group = 0u; group < 3u; ++group) {
        for (u32 index = 0u; index < 3u; ++index) {
            destination[group].mValues[index] = source[group].mValues[index];
        }
    }
}

VERIFY(0x02279460, copyWideVectors02279460);
