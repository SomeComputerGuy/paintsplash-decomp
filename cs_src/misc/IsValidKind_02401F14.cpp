#include "paintsplash.h"

struct KindHolder02401F14 {
    u8 _pad0x0[0x8];
    be<u8> mKind;
};

PAINTSPLASH_OFFSET(KindHolder02401F14, mKind, 0x8);

static u32 isValidKind_02401F14(KindHolder02401F14* self)
{
    PAINTSPLASH_FUNC(0x02401F14, u32, self);
    u32 kind = self->mKind.get();
    switch (kind) {
    case 5:
    case 7:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
    case 22:
    case 28:
        return 1;
    default:
        return 0;
    }
}

VERIFY(0x02401F14, isValidKind_02401F14);
