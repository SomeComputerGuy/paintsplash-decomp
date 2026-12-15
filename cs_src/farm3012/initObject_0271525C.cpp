#include "paintsplash.h"

struct Object0271525C {
    u8 _pad0x0[0x3C8];
    be<u32> mField0x3C8;
    be<u16> mField0x3CC;
    be<u16> mField0x3CE;
};
PAINTSPLASH_OFFSET(Object0271525C, mField0x3C8, 0x3C8);
PAINTSPLASH_OFFSET(Object0271525C, mField0x3CC, 0x3CC);
PAINTSPLASH_OFFSET(Object0271525C, mField0x3CE, 0x3CE);
static u32 initObject_0271525C(Object0271525C* self)
{
    PAINTSPLASH_FUNC(0x0271525C, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x3C8 = 1; self->mField0x3CC = 0; self->mField0x3CE = 0;
    return result;
}
VERIFY(0x0271525C, initObject_0271525C);
