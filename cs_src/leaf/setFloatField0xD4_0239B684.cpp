#include "paintsplash.h"

struct FloatField0239B684 {
    u8 _pad0xD4[0xD4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatField0239B684, mValue, 0xD4);

static void setFloatField0xD4_0239B684(FloatField0239B684* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0239B684, void, self, value);
    if (self->mValue == value) return;
    self->mValue = value;
    gabi::call<void>(0x0239B644, self, 0u, value);
}

VERIFY(0x0239B684, setFloatField0xD4_0239B684);
