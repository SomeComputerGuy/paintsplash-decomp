#include "paintsplash.h"

struct Inner021C75D4 {
    u8 _pad[12];
    be<u32> mField;
};

struct FieldHolder021C75D4 {
    u8 _pad0x98[0x98];
    gptr<Inner021C75D4> mField0x98;
};

PAINTSPLASH_OFFSET(Inner021C75D4, mField, 12);
PAINTSPLASH_OFFSET(FieldHolder021C75D4, mField0x98, 0x98);

static u32 getNestedField_021C75D4(FieldHolder021C75D4* self)
{
    PAINTSPLASH_FUNC(0x021C75D4, u32, self);
    return self->mField0x98->mField.get();
}

VERIFY(0x021C75D4, getNestedField_021C75D4);
