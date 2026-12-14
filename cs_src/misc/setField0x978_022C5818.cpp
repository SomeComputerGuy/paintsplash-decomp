#include "paintsplash.h"

struct Object022C5818 {
    u8 _pad0x978[0x978];
    be<u32> mField0x978;
};

PAINTSPLASH_OFFSET(Object022C5818, mField0x978, 0x978);

static void setField0x978_022C5818(Object022C5818* self)
{
    PAINTSPLASH_FUNC(0x022C5818, void, self);
    self->mField0x978 = 0xFFFFFFFFu;
}

VERIFY(0x022C5818, setField0x978_022C5818);
