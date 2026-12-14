#include "paintsplash.h"

struct FloatSlot02367638 {
    be<f32> mValue;
};

struct Object02367638 {
    u8 _pad0x154[0x154];
    be<f32> mField0x154;
    be<f32> mField0x158;
    be<f32> mField0x15C;
    be<f32> mField0x160;
    be<f32> mField0x164;
};

PAINTSPLASH_OFFSET(FloatSlot02367638, mValue, 0);
PAINTSPLASH_OFFSET(Object02367638, mField0x154, 0x154);
PAINTSPLASH_OFFSET(Object02367638, mField0x158, 0x158);
PAINTSPLASH_OFFSET(Object02367638, mField0x15C, 0x15C);
PAINTSPLASH_OFFSET(Object02367638, mField0x160, 0x160);
PAINTSPLASH_OFFSET(Object02367638, mField0x164, 0x164);

static void setFloatFields0x154_02367638(Object02367638* self, f32 valueF1, f32 valueF2)
{
    PAINTSPLASH_FUNC(0x02367638, void, self, valueF1, valueF2);
    f32 globalValue = gabi::at<FloatSlot02367638>(0x10039D2Cu)->mValue, sourceValue = self->mField0x164;
    self->mField0x158 = valueF2, self->mField0x160 = valueF1, self->mField0x154 = globalValue, self->mField0x15C = sourceValue;
}

VERIFY(0x02367638, setFloatFields0x154_02367638);
