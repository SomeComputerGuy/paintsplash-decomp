#include "paintsplash.h"

struct Object022DE930 {
    u8 _pad0x9A8[0x9A8];
    be<s32> mMode0x9A8;
};

struct FloatSlot022DE930 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Object022DE930, mMode0x9A8, 0x9A8);

static void callVariantByMode_022DE930(Object022DE930* self)
{
    PAINTSPLASH_FUNC(0x022DE930, void, self);
    if (self->mMode0x9A8 == 5) {
        f32 value = gabi::at<FloatSlot022DE930>(0x100B5074)->mValue;
        gabi::tail_ptr<void>(0x02267A34, self, 1u, value);
    } else {
        f32 value = gabi::at<FloatSlot022DE930>(0x100B5070)->mValue;
        gabi::tail_ptr<void>(0x02267AE4, self, 1u, value);
    }
}

VERIFY(0x022DE930, callVariantByMode_022DE930);
