#include "paintsplash.h"

struct Obj021A58F4 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj021A58F4, mField0x1, 0x1);

static void forward0217AE5CWhenByte0x1Set_021A58F4(Obj021A58F4* self)
{
    PAINTSPLASH_FUNC(0x021A58F4, void, self);
    if (self->mField0x1 == 0) {
        return;
    }
    gabi::call<void>(0x0217AE5C, self);
}

VERIFY(0x021A58F4, forward0217AE5CWhenByte0x1Set_021A58F4);
