#include "paintsplash.h"

struct Owner022DA938 {
    u8 _pad0x98C[0x98C];
    be<f32> mField0x98C;
    be<f32> mField0x990;
};

PAINTSPLASH_OFFSET(Owner022DA938, mField0x98C, 0x98C);
PAINTSPLASH_OFFSET(Owner022DA938, mField0x990, 0x990);

static void setFloatFields0x98C_022DA938(Owner022DA938* self, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x022DA938, void, self, value1, value2);
    f32 value = value1;
    self->mField0x98C = value;
    value = value2;
    self->mField0x990 = value;
}

VERIFY(0x022DA938, setFloatFields0x98C_022DA938);
