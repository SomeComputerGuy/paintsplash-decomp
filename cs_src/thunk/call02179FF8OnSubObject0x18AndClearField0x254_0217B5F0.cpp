#include "paintsplash.h"

struct Object0217B5F0 {
    u8 _pad0x254[0x254];
    be<u32> mField0x254;
};

PAINTSPLASH_OFFSET(Object0217B5F0, mField0x254, 0x254);

static void call02179FF8OnSubObject0x18AndClearField0x254_0217B5F0(Object0217B5F0* self)
{
    PAINTSPLASH_FUNC(0x0217B5F0, void, self);
    gabi::call<u32>(0x02179FF8, (u8*)self + 0x18);
    self->mField0x254 = 0u;
}

VERIFY(0x0217B5F0, call02179FF8OnSubObject0x18AndClearField0x254_0217B5F0);
