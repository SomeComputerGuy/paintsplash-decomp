#include "paintsplash.h"

struct NestedObject022FF304 {
    u8 _pad0x95[0x95];
    be<u8> mField0x95;
};

PAINTSPLASH_OFFSET(NestedObject022FF304, mField0x95, 0x95);

struct Object022FF304 {
    u8 _pad0x4[0x4];
    gptr<NestedObject022FF304> mNested0x4;
};

PAINTSPLASH_OFFSET(Object022FF304, mNested0x4, 0x4);

static void markNestedField_022FF304(Object022FF304* self)
{
    PAINTSPLASH_FUNC(0x022FF304, void, self);
    if (self->mNested0x4) {
        self->mNested0x4->mField0x95 = 1;
    }
}

VERIFY(0x022FF304, markNestedField_022FF304);
