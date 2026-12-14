#include "paintsplash.h"

struct Object021300A0 {
    u8 _pad0x4C[0x4C];
    be<f32> mField0x4C;
};

PAINTSPLASH_OFFSET(Object021300A0, mField0x4C, 0x4C);

static u32 setField0x4CIfValueIsLess_021300A0(Object021300A0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x021300A0, u32, self, value);
    f32 field = self->mField0x4C;
    if (value < field) {
        self->mField0x4C = value;
        return 1u;
    }
    return 0u;
}

VERIFY(0x021300A0, setField0x4CIfValueIsLess_021300A0);
