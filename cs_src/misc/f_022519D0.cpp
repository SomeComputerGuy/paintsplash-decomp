#include "paintsplash.h"

struct Self022519D0 {
    be<u32> mArray;
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(Self022519D0, mArray, 0);
PAINTSPLASH_OFFSET(Self022519D0, mCount, 4);

static s32 check022519D0(Self022519D0* self)
{
    PAINTSPLASH_FUNC(0x022519D0, s32, self);
    u32 count = self->mCount;
    u32 index = 0;
    if (!(index < count)) {
        return 1;
    }
    u32 offset = 0;
    do {
        u32 array = self->mArray;
        u32 elem = gabi::load<u32>(array + offset);
        u32 value = gabi::load<u32>(elem + 4);
        if ((s32)value != 0) {
            if (gabi::call<s32>(0x022691B4, value) == 0) {
                return 0;
            }
            count = self->mCount;
        }
        ++index;
        offset += 4;
    } while (index < count);
    return 1;
}

VERIFY(0x022519D0, check022519D0);
