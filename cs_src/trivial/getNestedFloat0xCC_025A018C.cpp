#include "paintsplash.h"

struct Inner025A018C {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder025A018C {
    u8 _pad0x4[0x4];
    gptr<Inner025A018C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A018C, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder025A018C, mField0x4, 0x4);

static f32 getNestedFloat0xCC_025A018C(FieldHolder025A018C* self)
{
    PAINTSPLASH_FUNC(0x025A018C, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x025A018C, getNestedFloat0xCC_025A018C);
