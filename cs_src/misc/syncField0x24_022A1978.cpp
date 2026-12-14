#include "paintsplash.h"

struct FieldPair_022A1978 {
    u8 _pad0x0[0x24];
    be<f32> mField0x24;
    be<f32> mField0x28;
};

PAINTSPLASH_OFFSET(FieldPair_022A1978, mField0x24, 0x24);
PAINTSPLASH_OFFSET(FieldPair_022A1978, mField0x28, 0x28);

static void syncField0x24_022A1978(FieldPair_022A1978* self)
{
    PAINTSPLASH_FUNC(0x022A1978, void, self);
    self->mField0x24 = self->mField0x28;
}

VERIFY(0x022A1978, syncField0x24_022A1978);
