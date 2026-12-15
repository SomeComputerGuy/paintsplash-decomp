#include "paintsplash.h"

struct Source021C36CC {
    u8 _pad0x2E3C[0x2E3C];
    be<u32> mField0x2E3C;
};

struct Holder021C36CC {
    u8 _pad0x8[0x8];
    gptr<Source021C36CC> mField0x8;
    u8 _pad0xC[0xC];
    be<u8> mField0x18;
};

PAINTSPLASH_OFFSET(Holder021C36CC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Holder021C36CC, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Source021C36CC, mField0x2E3C, 0x2E3C);

static void copyStringIfFieldSet_021C36CC(Holder021C36CC* self)
{
    PAINTSPLASH_FUNC(0x021C36CC, void, self);
    Source021C36CC* source = self->mField0x8.get();
    u32 text = source->mField0x2E3C;
    if ((s32)text == 0) {
        self->mField0x18 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x18, text);
}

VERIFY(0x021C36CC, copyStringIfFieldSet_021C36CC);
