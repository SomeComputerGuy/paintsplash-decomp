#include "paintsplash.h"

struct UpdateMin02212418 {
    u8 _pad0xF4[0xF4];
    be<s32> mValue0xF4;
    be<s32> mLimit0xF8;
};

PAINTSPLASH_OFFSET(UpdateMin02212418, mValue0xF4, 0xF4);
PAINTSPLASH_OFFSET(UpdateMin02212418, mLimit0xF8, 0xF8);

static void updateMinValue_02212418(UpdateMin02212418* self, s32 value, s32 clampMode)
{
    PAINTSPLASH_FUNC(0x02212418, void, self, value, clampMode);
    s32 newValue = value;
    if (clampMode != 0) {
        if (newValue <= 0) {
            newValue = 1;
        }
    } else if (newValue < 0) {
        newValue = 0;
    }
    s32 limit = self->mLimit0xF8;
    s64 diff = (s64)newValue - (s64)limit;
    self->mValue0xF4 = (s32)((s64)limit + (diff & (diff >> 63)));
}

VERIFY(0x02212418, updateMinValue_02212418);
