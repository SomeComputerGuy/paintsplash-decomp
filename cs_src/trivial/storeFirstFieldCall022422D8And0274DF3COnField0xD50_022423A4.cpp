#include "paintsplash.h"

struct Object022423A4 {
    be<u32> mFirstField0x0;
    u8 _pad0xD50[0xD50 - 0x4];
    be<u32> mField0xD50;
};

PAINTSPLASH_OFFSET(Object022423A4, mFirstField0x0, 0x0);
PAINTSPLASH_OFFSET(Object022423A4, mField0xD50, 0xD50);

static void storeFirstFieldCall022422D8And0274DF3COnField0xD50_022423A4(Object022423A4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022423A4, void, self, value);
    self->mFirstField0x0 = value;
    gabi::call<void>(0x022422D8, self, value);
    u32 fieldValue = self->mField0xD50;
    gabi::call<void>(0x0274DF3C, fieldValue, 4u);
}

VERIFY(0x022423A4, storeFirstFieldCall022422D8And0274DF3COnField0xD50_022423A4);
