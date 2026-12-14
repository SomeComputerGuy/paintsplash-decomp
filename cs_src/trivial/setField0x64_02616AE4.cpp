#include "paintsplash.h"

struct Owner02616AE4 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Owner02616AE4, mField0x64, 0x64);

static void setField0x64_02616AE4(Owner02616AE4* self)
{
    PAINTSPLASH_FUNC(0x02616AE4, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x02616AE4, setField0x64_02616AE4);
