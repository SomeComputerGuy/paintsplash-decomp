#include "paintsplash.h"

struct Self02133EEC {
    u8 _pad0x124[0x124];
    be<u32> mField0x124;
};

PAINTSPLASH_OFFSET(Self02133EEC, mField0x124, 0x124);

static void call02133D2CIfField0x124Equals1_02133EEC(Self02133EEC* self)
{
    PAINTSPLASH_FUNC(0x02133EEC, void, self);
    if (self->mField0x124 == 1u) {
        gabi::call<void>(0x02133D2C, self);
    }
}

VERIFY(0x02133EEC, call02133D2CIfField0x124Equals1_02133EEC);
