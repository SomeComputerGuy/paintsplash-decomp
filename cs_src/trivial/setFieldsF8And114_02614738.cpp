#include "paintsplash.h"

struct Owner02614738 {
    u8 _pad0xF8[0xF8];
    be<u8> mField0xF8;
    u8 _pad0xF9[0x1B];
    be<u8> mField0x114;
};

PAINTSPLASH_OFFSET(Owner02614738, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Owner02614738, mField0x114, 0x114);

static void setFieldsF8And114_02614738(Owner02614738* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02614738, void, self, value);
    self->mField0x114 = value, self->mField0xF8 = value;
}

VERIFY(0x02614738, setFieldsF8And114_02614738);
