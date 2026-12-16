#include "paintsplash.h"

struct Self02166114 {
    u8 _pad0x0[1];
    be<u8> mByte0x1;
    u8 _pad0x2[0x16];
    be<u32> mItems0x18[10];
    u8 _pad0x40[0x30];
    be<u32> mField0x70;
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(Self02166114, mByte0x1, 0x1);
PAINTSPLASH_OFFSET(Self02166114, mItems0x18, 0x18);
PAINTSPLASH_OFFSET(Self02166114, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Self02166114, mField0x74, 0x74);

static void process02166114_02166114(Self02166114* self)
{
    PAINTSPLASH_FUNC(0x02166114, void, self);
    if (self->mByte0x1.get() == 0) {
        return;
    }
    for (u32 i = 0; i < 10; i++) {
        if (self->mItems0x18[i].get() != 0) {
            gabi::call<void>(0x02166098, self, i);
        }
    }
    self->mField0x70 = 0, self->mField0x74 = 0;
    gabi::call<void>(0x02130294, self);
}

VERIFY(0x02166114, process02166114_02166114);
