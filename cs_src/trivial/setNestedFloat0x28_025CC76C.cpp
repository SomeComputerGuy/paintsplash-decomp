#include "paintsplash.h"

struct Inner025CC76C {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder025CC76C {
    u8 _pad0x4[0x4];
    gptr<Inner025CC76C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC76C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder025CC76C, mField0x4, 0x4);

static void setNestedFloat0x28_025CC76C(FieldHolder025CC76C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025CC76C, void, self, value);
    self->mField0x4->mField0x28 = value;
}

VERIFY(0x025CC76C, setNestedFloat0x28_025CC76C);
