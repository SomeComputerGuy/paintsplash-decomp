#include "paintsplash.h"

struct Obj02719C04 {
    u8 _pad0x42F[0x42F];
    be<u8> mField0x42F;
    be<u8> mField0x430;
    be<u8> mField0x431;
};

PAINTSPLASH_OFFSET(Obj02719C04, mField0x42F, 0x42F);
PAINTSPLASH_OFFSET(Obj02719C04, mField0x430, 0x430);
PAINTSPLASH_OFFSET(Obj02719C04, mField0x431, 0x431);

static void setFieldBytes0x42F_02719C04(Obj02719C04* self, u8 first, u8 second, u8 third)
{
    PAINTSPLASH_FUNC(0x02719C04, void, self, first, second, third);
    self->mField0x42F = first; self->mField0x430 = second; self->mField0x431 = third;
}

VERIFY(0x02719C04, setFieldBytes0x42F_02719C04);
