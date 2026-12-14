#include "paintsplash.h"

struct FieldHolder021A2D50 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(FieldHolder021A2D50, mField0x9, 0x9);

static void setField0x9ToOne_021A2D50(FieldHolder021A2D50* self)
{
    PAINTSPLASH_FUNC(0x021A2D50, void, self);
    self->mField0x9 = 1;
}

VERIFY(0x021A2D50, setField0x9ToOne_021A2D50);
