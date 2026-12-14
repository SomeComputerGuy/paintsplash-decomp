#include "paintsplash.h"

struct Object0215CF28 {
    u8 _pad0x270[0x270];
    be<u32> mField0x270;
    u8 _pad0x274[0x784];
    be<f32> mField0x9F8;
};

PAINTSPLASH_OFFSET(Object0215CF28, mField0x270, 0x270);
PAINTSPLASH_OFFSET(Object0215CF28, mField0x9F8, 0x9F8);

static void setField0x270UnlessField0x9F8EqualsGlobal_0215CF28(Object0215CF28* self)
{
    PAINTSPLASH_FUNC(0x0215CF28, void, self);
    f32 value = self->mField0x9F8, globalValue = *gabi::at<be<f32>>(0x1001B53Cu & ~3u);
    if (value == globalValue) {
        return;
    }
    self->mField0x270 = 1u;
}

VERIFY(0x0215CF28, setField0x270UnlessField0x9F8EqualsGlobal_0215CF28);
