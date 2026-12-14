#include "paintsplash.h"

struct Object0238962C {
    u8 _pad0x58[0x58];
    be<f32> mField0x58;
    be<f32> mField0x5C;
};

PAINTSPLASH_OFFSET(Object0238962C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object0238962C, mField0x5C, 0x5C);

static void setFields0x58_0x5C_0238962C(Object0238962C* self, f32 value58, f32 value5C)
{
    PAINTSPLASH_FUNC(0x0238962C, void, self, value58, value5C);
    self->mField0x58 = value58; self->mField0x5C = value5C;
}

VERIFY(0x0238962C, setFields0x58_0x5C_0238962C);
