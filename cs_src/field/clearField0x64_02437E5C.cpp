#include "paintsplash.h"

struct Owner02437E5C {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Owner02437E5C, mField0x64, 0x64);

static void clearField0x64_02437E5C(Owner02437E5C* self)
{
    PAINTSPLASH_FUNC(0x02437E5C, void, self);
    self->mField0x64 = 0u;
}

VERIFY(0x02437E5C, clearField0x64_02437E5C);
