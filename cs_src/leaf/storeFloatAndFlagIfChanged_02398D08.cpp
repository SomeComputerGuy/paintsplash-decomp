#include "paintsplash.h"

struct FloatSlot02398D08 {
    be<f32> mValue;
};

struct Inner02398D08 {
    u8 _pad0x14[0x14];
    be<u8> mFlag0x14;
    u8 _pad0x2878[0x2878 - 0x15];
    be<f32> mField0x2878;
};

struct Object02398D08 {
    u8 _pad0xC8[0xC8];
    gptr<Inner02398D08> mField0xC8;
};

PAINTSPLASH_OFFSET(Inner02398D08, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Inner02398D08, mField0x2878, 0x2878);
PAINTSPLASH_OFFSET(Object02398D08, mField0xC8, 0xC8);

static void storeFloatAndFlagIfChanged_02398D08(Object02398D08* self, FloatSlot02398D08* valueSlot)
{
    PAINTSPLASH_FUNC(0x02398D08, void, self, valueSlot);
    Inner02398D08* inner = self->mField0xC8.get();
    if (inner->mField0x2878 == (f32)valueSlot->mValue) return;
    inner->mField0x2878 = valueSlot->mValue, inner->mFlag0x14 = 1u;
}

VERIFY(0x02398D08, storeFloatAndFlagIfChanged_02398D08);
