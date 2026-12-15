#include "paintsplash.h"

struct Object027163BC {
    u8 _pad0x0[0x48];
    be<u16> mField0x48;
    be<u16> mField0x4A;
    be<u16> mField0x4C;
    be<u16> mField0x4E;
};
PAINTSPLASH_OFFSET(Object027163BC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object027163BC, mField0x4A, 0x4A);
PAINTSPLASH_OFFSET(Object027163BC, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object027163BC, mField0x4E, 0x4E);
static u32 initObject_027163BC(Object027163BC* self)
{
    PAINTSPLASH_FUNC(0x027163BC, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x48 = 0; self->mField0x4E = 0; self->mField0x4A = 0; self->mField0x4C = 0;
    return result;
}
VERIFY(0x027163BC, initObject_027163BC);
