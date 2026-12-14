#include "paintsplash.h"

struct Inner025BFC70 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder025BFC70 {
    u8 _pad0x4[0x4];
    gptr<Inner025BFC70> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFC70, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder025BFC70, mField0x4, 0x4);

static void setNestedFloat0x28_025BFC70(FieldHolder025BFC70* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BFC70, void, self, value);
    self->mField0x4->mField0x28 = value;
}

VERIFY(0x025BFC70, setNestedFloat0x28_025BFC70);
