#include "paintsplash.h"

struct Obj02173298 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj02173298, mField0x1, 0x1);

static void call0216C8D8IfField0x1NonZero_02173298(Obj02173298* self)
{
    PAINTSPLASH_FUNC(0x02173298, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x02173298, call0216C8D8IfField0x1NonZero_02173298);
