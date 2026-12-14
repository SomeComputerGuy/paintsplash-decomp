#include "paintsplash.h"

struct Holder0231D0B4 {
    u8 _pad0xB44[0xB44];
    be<u32> mField0xB44;
};

PAINTSPLASH_OFFSET(Holder0231D0B4, mField0xB44, 0xB44);

static void clearField0xB44_0231D0B4(Holder0231D0B4* self)
{
    PAINTSPLASH_FUNC(0x0231D0B4, void, self);
    self->mField0xB44 = 0;
}

VERIFY(0x0231D0B4, clearField0xB44_0231D0B4);
