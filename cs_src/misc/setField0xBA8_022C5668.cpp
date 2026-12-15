#include "paintsplash.h"

struct Inner022C5668 {
    u8 _pad0x0[0x40];
    be<u32> mField0x40;
};

struct Obj022C5668 {
    u8 _pad0x0[0x9A4];
    gptr<Inner022C5668> mField0x9A4;
    u8 _pad0x9A8[0x200];
    be<u8> mField0xBA8;
};

PAINTSPLASH_OFFSET(Inner022C5668, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Obj022C5668, mField0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Obj022C5668, mField0xBA8, 0xBA8);

static void setField0xBA8_022C5668(Obj022C5668* self)
{
    PAINTSPLASH_FUNC(0x022C5668, void, self);
    if (gabi::call<s32>(0x022C46DC, self, 0x2000u) != 0)
        return;
    u32 count = self->mField0x9A4->mField0x40;
    if (count > 6u) {
        self->mField0xBA8 = 0;
    } else {
        self->mField0xBA8 = 1;
        gabi::call<void>(0x0224D908, 0x16u, self, 0u);
    }
}

VERIFY(0x022C5668, setField0xBA8_022C5668);
