#include "paintsplash.h"

struct QueueVTable0262F500 {
    u8 _pad0xC[0xC];
    gfn mDispatch0xC;
};

struct QueueObject0262F500 {
    gptr<QueueVTable0262F500> mVTable0x0;
    u8 _pad0x4[0x1C];
    be<u32> mField0x20;
    u8 _pad0x24[0x4C];
    be<u32> mField0x70;
    be<u32> mField0x74;
    be<u32> mField0x78;
    be<u32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(QueueObject0262F500, mVTable0x0, 0x0);
PAINTSPLASH_OFFSET(QueueObject0262F500, mField0x20, 0x20);
PAINTSPLASH_OFFSET(QueueObject0262F500, mField0x70, 0x70);
PAINTSPLASH_OFFSET(QueueObject0262F500, mField0x74, 0x74);
PAINTSPLASH_OFFSET(QueueObject0262F500, mField0x78, 0x78);
PAINTSPLASH_OFFSET(QueueObject0262F500, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(QueueObject0262F500, mField0x80, 0x80);
PAINTSPLASH_OFFSET(QueueObject0262F500, mField0x84, 0x84);
PAINTSPLASH_OFFSET(QueueVTable0262F500, mDispatch0xC, 0xC);

static void shiftQueueFields_0262F500(QueueObject0262F500* self)
{
    PAINTSPLASH_FUNC(0x0262F500, void, self);
    u32 old78 = self->mField0x78; u32 value84 = self->mField0x84; self->mField0x78 = 0; self->mField0x80 = value84; self->mField0x84 = value84 | old78; u32 old7C = self->mField0x7C; self->mField0x74 = old7C; self->mField0x7C = old78; if (self->mField0x20 == 0) return; u32 mask = self->mField0x7C & self->mField0x70; if (mask == 0) return;
    gabi::tail_ptr<void>(self->mVTable0x0->mDispatch0xC.get(), self, mask, self);
}

VERIFY(0x0262F500, shiftQueueFields_0262F500);
