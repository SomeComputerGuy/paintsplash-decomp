#include "paintsplash.h"

struct Self0260599C {
    u8 _pad0x108[0x108];
    be<u8> mField0x108;
};

PAINTSPLASH_OFFSET(Self0260599C, mField0x108, 0x108);

static u32 callSubObjectAndMark_0260599C(Self0260599C* self)
{
    PAINTSPLASH_FUNC(0x0260599C, u32, self);
    u32 result = gabi::call<u32>(0x0263198C, gabi::ea(self) + 0x10u);
    self->mField0x108 = 1;
    return result;
}

VERIFY(0x0260599C, callSubObjectAndMark_0260599C);
