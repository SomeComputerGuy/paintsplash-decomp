#include "paintsplash.h"

struct Obj02181C54 {
    u8 _pad0x380[0x380];
    be<u8> mField0x380;
};

PAINTSPLASH_OFFSET(Obj02181C54, mField0x380, 0x380);

static void clearAndCall_02181C54(Obj02181C54* self)
{
    PAINTSPLASH_FUNC(0x02181C54, void, self);
    self->mField0x380 = 0;
    gabi::call<void>(0x02180A34, self, 0u);
}

VERIFY(0x02181C54, clearAndCall_02181C54);
