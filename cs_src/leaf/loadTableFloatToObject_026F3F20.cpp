#include "paintsplash.h"

struct FloatTableObject026F3F20 {
    u8 _pad0x10[0x10];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatTableObject026F3F20, mValue, 0x10);

static void loadTableFloatToObject_026F3F20(FloatTableObject026F3F20* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F3F20, void, self, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    self->mValue = gabi::load<f32>(0x100ABD20u + offset);
}

VERIFY(0x026F3F20, loadTableFloatToObject_026F3F20);
