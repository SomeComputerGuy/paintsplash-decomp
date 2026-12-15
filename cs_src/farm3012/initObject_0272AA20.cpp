#include "paintsplash.h"

struct Object0272AA20 {
    u8 _pad0x0[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    u8 _pad0x20[0x28];
    be<u32> mField0x48;
    u8 _pad0x4C[0x44];
    be<u8> mField0x90;
};
PAINTSPLASH_OFFSET(Object0272AA20, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0272AA20, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0272AA20, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0272AA20, mField0x90, 0x90);
static u32 initObject_0272AA20(Object0272AA20* self)
{
    PAINTSPLASH_FUNC(0x0272AA20, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x48 = 0; self->mField0x1C = 0; self->mField0x18 = 0; self->mField0x90 = 0;
    return result;
}
VERIFY(0x0272AA20, initObject_0272AA20);
