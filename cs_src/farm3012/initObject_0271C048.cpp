#include "paintsplash.h"

struct Object0271C048 {
    u8 _pad0x0[0x998];
    be<u32> mField0x998;
    be<u16> mField0x99C;
    be<u16> mField0x99E;
    be<u16> mField0x9A0;
};
PAINTSPLASH_OFFSET(Object0271C048, mField0x998, 0x998);
PAINTSPLASH_OFFSET(Object0271C048, mField0x99C, 0x99C);
PAINTSPLASH_OFFSET(Object0271C048, mField0x99E, 0x99E);
PAINTSPLASH_OFFSET(Object0271C048, mField0x9A0, 0x9A0);
static u32 initObject_0271C048(Object0271C048* self)
{
    PAINTSPLASH_FUNC(0x0271C048, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x99C = 0; self->mField0x998 = 0; self->mField0x99E = 0; self->mField0x9A0 = 0;
    return result;
}
VERIFY(0x0271C048, initObject_0271C048);
