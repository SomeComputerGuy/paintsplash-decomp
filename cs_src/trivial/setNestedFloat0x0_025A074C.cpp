#include "paintsplash.h"

struct Inner025A074C {
    be<f32> mField0x0;
};

struct FieldHolder025A074C {
    u8 _pad0x4[0x4];
    gptr<Inner025A074C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A074C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FieldHolder025A074C, mField0x4, 0x4);

static void setNestedFloat0x0_025A074C(FieldHolder025A074C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A074C, void, self, value);
    self->mField0x4->mField0x0 = value;
}

VERIFY(0x025A074C, setNestedFloat0x0_025A074C);
