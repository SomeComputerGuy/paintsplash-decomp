#include "paintsplash.h"

struct Obj02719B68 {
    u8 _pad0x418[0x418];
    be<u8> mField0x418;
    be<u8> mField0x419;
    be<u8> mField0x41A;
};

PAINTSPLASH_OFFSET(Obj02719B68, mField0x418, 0x418);
PAINTSPLASH_OFFSET(Obj02719B68, mField0x419, 0x419);
PAINTSPLASH_OFFSET(Obj02719B68, mField0x41A, 0x41A);

static void setFieldBytes0x418_02719B68(Obj02719B68* self, u8 first, u8 second, u8 third)
{
    PAINTSPLASH_FUNC(0x02719B68, void, self, first, second, third);
    self->mField0x418 = first; self->mField0x419 = second; self->mField0x41A = third;
}

VERIFY(0x02719B68, setFieldBytes0x418_02719B68);
