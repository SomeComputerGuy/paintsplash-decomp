#include "paintsplash.h"

struct Object02390C00 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Object02390C00, mField0x64, 0x64);

static void clearField0x64_02390C00(Object02390C00* self)
{
    PAINTSPLASH_FUNC(0x02390C00, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x02390C00, clearField0x64_02390C00);
