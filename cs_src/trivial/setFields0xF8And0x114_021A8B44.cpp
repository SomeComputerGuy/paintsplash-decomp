#include "paintsplash.h"

struct FieldHolder021A8B44 {
    u8 _pad0xF8[0xF8];
    be<u8> mField0xF8;
    u8 _pad0x114[0x114 - 0xF8 - 1];
    be<u8> mField0x114;
};

PAINTSPLASH_OFFSET(FieldHolder021A8B44, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(FieldHolder021A8B44, mField0x114, 0x114);

static void setFields0xF8And0x114_021A8B44(FieldHolder021A8B44* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021A8B44, void, self, value);
    self->mField0xF8 = static_cast<u8>(value);
    self->mField0x114 = self->mField0xF8;
}

VERIFY(0x021A8B44, setFields0xF8And0x114_021A8B44);
