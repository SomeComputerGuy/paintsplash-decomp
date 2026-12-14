#include "paintsplash.h"

struct Inner025CC760 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder025CC760 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC760> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC760, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder025CC760, mField0x4, 0x4);

static f32 getNestedFloat0x28_025CC760(FieldHolder025CC760* self)
{
    PAINTSPLASH_FUNC(0x025CC760, f32, self);
    return self->mField0x4->mField0x28.get();
}

VERIFY(0x025CC760, getNestedFloat0x28_025CC760);
