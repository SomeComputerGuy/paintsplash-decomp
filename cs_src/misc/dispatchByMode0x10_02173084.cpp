#include "paintsplash.h"

struct Self02173084 {
    u8 _pad0x1[0x1];
    be<u8> mEnabled0x1;
    u8 _pad0x10[0xE];
    be<u32> mMode0x10;
};

PAINTSPLASH_OFFSET(Self02173084, mEnabled0x1, 0x1);
PAINTSPLASH_OFFSET(Self02173084, mMode0x10, 0x10);

static void dispatchByMode0x10_02173084(Self02173084* self)
{
    PAINTSPLASH_FUNC(0x02173084, void, self);
    if (self->mEnabled0x1.get() == 0) {
        return;
    }
    switch (self->mMode0x10.get()) {
    case 1:
        return gabi::call<void>(0x02170C84, self);
    case 2:
        return gabi::call<void>(0x02171344, self);
    case 3:
        return gabi::call<void>(0x021714AC, self);
    case 4:
        return gabi::call<void>(0x02172D64, self);
    default:
        return;
    }
}

VERIFY(0x02173084, dispatchByMode0x10_02173084);
