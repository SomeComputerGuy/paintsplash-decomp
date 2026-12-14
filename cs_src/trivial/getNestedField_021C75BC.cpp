#include "paintsplash.h"

struct Inner021C75BC {
    u8 _pad[4];
    be<u32> mField;
};

struct FieldHolder021C75BC {
    u8 _pad0x98[0x98];
    gptr<Inner021C75BC> mField0x98;
};

PAINTSPLASH_OFFSET(Inner021C75BC, mField, 4);
PAINTSPLASH_OFFSET(FieldHolder021C75BC, mField0x98, 0x98);

static u32 getNestedField_021C75BC(FieldHolder021C75BC* self)
{
    PAINTSPLASH_FUNC(0x021C75BC, u32, self);
    return self->mField0x98->mField.get();
}

VERIFY(0x021C75BC, getNestedField_021C75BC);
