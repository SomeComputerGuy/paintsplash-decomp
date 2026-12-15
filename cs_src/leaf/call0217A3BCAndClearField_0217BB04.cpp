#include "paintsplash.h"

struct Object0217BB04 {
    u8 _pad0x4E4[0x4E4];
    be<u32> mField0x4E4;
};

PAINTSPLASH_OFFSET(Object0217BB04, mField0x4E4, 0x4E4);

static void call0217A3BCAndClearField_0217BB04(Object0217BB04* self)
{
    PAINTSPLASH_FUNC(0x0217BB04, void, self);
    gabi::call<void>(0x0217A3BC, gabi::ea(self) + 0x260u, 0u, 0u, 0u, 2u);
    self->mField0x4E4 = 0u;
}

VERIFY(0x0217BB04, call0217A3BCAndClearField_0217BB04);
