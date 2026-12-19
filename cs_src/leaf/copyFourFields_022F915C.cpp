#include "paintsplash.h"
#include "Class_022F915C.h"

struct Dest022F915C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Dest022F915C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Dest022F915C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Dest022F915C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Dest022F915C, mField0xC, 0xC);

static void copyFourFields_022F915C(Class_022F915C* self, Dest022F915C* dest)
{
    PAINTSPLASH_FUNC(0x022F915C, void, self, dest);
    if (dest == nullptr) return;
    dest->mField0x0 = self->field_0x2C, dest->mField0x4 = self->field_0x30, dest->mField0x8 = self->field_0x34, dest->mField0xC = self->field_0x38;
}

VERIFY(0x022F915C, copyFourFields_022F915C);
