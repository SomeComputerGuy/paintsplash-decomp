#include "paintsplash.h"

struct Inner021C75B0 {
    be<u32> mField;
};

struct FieldHolder021C75B0 {
    u8 _pad0x98[0x98];
    gptr<Inner021C75B0> mField0x98;
};

PAINTSPLASH_OFFSET(Inner021C75B0, mField, 0);
PAINTSPLASH_OFFSET(FieldHolder021C75B0, mField0x98, 0x98);

static u32 getNestedField_021C75B0(FieldHolder021C75B0* self)
{
    PAINTSPLASH_FUNC(0x021C75B0, u32, self);
    return self->mField0x98->mField.get();
}

VERIFY(0x021C75B0, getNestedField_021C75B0);
