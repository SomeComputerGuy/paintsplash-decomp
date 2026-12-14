#include "paintsplash.h"

struct Object02699884 {
    u8 _pad0x4[0x4];
    be<u16> mField0x4;
};

PAINTSPLASH_OFFSET(Object02699884, mField0x4, 0x4);

static void clearLowBitOfField0x4_02699884(Object02699884* self)
{
    PAINTSPLASH_FUNC(0x02699884, void, self);
    self->mField0x4 = (u16)(self->mField0x4.get() & 0xFFFEu);
}

VERIFY(0x02699884, clearLowBitOfField0x4_02699884);
