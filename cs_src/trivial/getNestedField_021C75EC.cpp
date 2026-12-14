#include "paintsplash.h"

struct Inner021C75EC {
    u8 _pad[28];
    be<u32> mField;
};

struct FieldHolder021C75EC {
    u8 _pad0x98[0x98];
    gptr<Inner021C75EC> mField0x98;
};

PAINTSPLASH_OFFSET(Inner021C75EC, mField, 28);
PAINTSPLASH_OFFSET(FieldHolder021C75EC, mField0x98, 0x98);

static u32 getNestedField_021C75EC(FieldHolder021C75EC* self)
{
    PAINTSPLASH_FUNC(0x021C75EC, u32, self);
    return self->mField0x98->mField.get();
}

VERIFY(0x021C75EC, getNestedField_021C75EC);
