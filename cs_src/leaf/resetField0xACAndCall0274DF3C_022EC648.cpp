#include "paintsplash.h"

struct Object022EC648 {
    u8 _pad0xAC[0xAC];
    be<u32> mField0xAC;
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Object022EC648, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object022EC648, mField0xB0, 0xB0);

static void resetField0xACAndCall0274DF3C_022EC648(Object022EC648* self)
{
    PAINTSPLASH_FUNC(0x022EC648, void, self);
    gabi::call<void>(0x0274DF3C, (self->mField0xAC = 0, (u32)self->mField0xB0), 0x6F9u);
}

VERIFY(0x022EC648, resetField0xACAndCall0274DF3C_022EC648);
