#include "paintsplash.h"

struct Object022C53B0 {
    u8 _pad0xA50[0xA50];
    be<u32> mField0xA50;
};

PAINTSPLASH_OFFSET(Object022C53B0, mField0xA50, 0xA50);

static void clearField0xA50_022C53B0(Object022C53B0* self)
{
    PAINTSPLASH_FUNC(0x022C53B0, void, self);
    self->mField0xA50 = 0;
}

VERIFY(0x022C53B0, clearField0xA50_022C53B0);
