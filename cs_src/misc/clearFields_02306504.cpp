#include "paintsplash.h"

struct Obj02306504 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Obj02306504, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Obj02306504, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Obj02306504, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Obj02306504, mField0x0C, 0x0C);

static void clearFields_02306504(Obj02306504* self)
{
    PAINTSPLASH_FUNC(0x02306504, void, self);
    u32 first = self->mField0x00;
    if (first != 0) {
        gabi::call<void>(0x024140A0, first);
        self->mField0x00 = 0;
    }
    u32 second = self->mField0x08; self->mField0x04 = 0;
    if (second != 0) {
        gabi::call<void>(0x024140A0, second);
        self->mField0x08 = 0;
    }
    self->mField0x0C = 0;
}

VERIFY(0x02306504, clearFields_02306504);
