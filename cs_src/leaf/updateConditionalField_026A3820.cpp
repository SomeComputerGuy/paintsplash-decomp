#include "paintsplash.h"

struct Conditional026A3820 {
    u8 _pad0x10[0x10];
    be<u32> mMode0x10;
    u8 _pad0x14[0x10];
    be<s32> mAmount0x24;
    u8 _pad0x28[0x4];
    be<s32> mValue0x2C;
    u8 _pad0x30[0x10];
    be<s32> mDelta0x40;
};

PAINTSPLASH_OFFSET(Conditional026A3820, mMode0x10, 0x10);
PAINTSPLASH_OFFSET(Conditional026A3820, mAmount0x24, 0x24);
PAINTSPLASH_OFFSET(Conditional026A3820, mValue0x2C, 0x2C);
PAINTSPLASH_OFFSET(Conditional026A3820, mDelta0x40, 0x40);

static void updateConditionalField_026A3820(Conditional026A3820* self, s32 amount, s32 value)
{
    PAINTSPLASH_FUNC(0x026A3820, void, self, amount, value);
    u32 mode = self->mMode0x10; self->mAmount0x24 = amount;
    if (mode > 1u && value == 0 && amount != 0) value = amount + self->mDelta0x40;
    self->mValue0x2C = value;
}

VERIFY(0x026A3820, updateConditionalField_026A3820);
