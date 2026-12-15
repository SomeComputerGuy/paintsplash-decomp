#include "paintsplash.h"

struct NamePack02643110 {
    be<u8> mName[9];
    u8 _pad0x9[3];
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(NamePack02643110, mField0xC, 0xC);
PAINTSPLASH_OFFSET(NamePack02643110, mField0x10, 0x10);

static NamePack02643110* copyName02643110(NamePack02643110* self, NamePack02643110* src, u32 field0xC, u32 field0x10)
{
    PAINTSPLASH_FUNC(0x02643110, NamePack02643110*, self, src, field0xC, field0x10);
    if (self == nullptr) {
        self = gabi::call<NamePack02643110*>(0x02413DAC, 0x14u);
        if (self == nullptr)
            return self;
    }
    self->mField0xC = field0xC; self->mField0x10 = field0x10;
    for (u32 i = 0; i < 9; i++) {
        u8 ch = src->mName[i];
        self->mName[i] = ch;
        if (ch == 0) {
            for (u32 j = i; j < 9; j++)
                self->mName[j] = 0;
            break;
        }
    }
    self->mName[8] = 0;
    return self;
}

VERIFY(0x02643110, copyName02643110);
