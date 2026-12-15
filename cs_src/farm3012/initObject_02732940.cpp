#include "paintsplash.h"

struct Object02732940 {
    u8 _pad0x0[0xA0];
    be<u32> mField0xA0;
    be<u32> mField0xA4;
    u8 _pad0xA8[0x4];
    be<u32> mField0xAC;
};
PAINTSPLASH_OFFSET(Object02732940, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Object02732940, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Object02732940, mField0xAC, 0xAC);
static u32 initObject_02732940(Object02732940* self)
{
    PAINTSPLASH_FUNC(0x02732940, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0xA4 = 0; self->mField0xAC = 1; self->mField0xA0 = 0;
    return result;
}
VERIFY(0x02732940, initObject_02732940);
