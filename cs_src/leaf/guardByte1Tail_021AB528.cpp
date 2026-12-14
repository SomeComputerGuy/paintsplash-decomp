#include "paintsplash.h"

struct Obj021AB528 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj021AB528, mField0x1, 0x1);

static void forward0217AE5CWhenByte0x1Set_021AB528(Obj021AB528* self)
{
    PAINTSPLASH_FUNC(0x021AB528, void, self);
    if (self->mField0x1 == 0) {
        return;
    }
    gabi::call<void>(0x0217AE5C, self);
}

VERIFY(0x021AB528, forward0217AE5CWhenByte0x1Set_021AB528);
