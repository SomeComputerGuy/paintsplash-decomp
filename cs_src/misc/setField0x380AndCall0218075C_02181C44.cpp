#include "paintsplash.h"

struct Owner02181C44 {
    u8 _pad0x380[0x380];
    be<u8> mField0x380;
};

PAINTSPLASH_OFFSET(Owner02181C44, mField0x380, 0x380);

static void setField0x380AndCall0218075C_02181C44(Owner02181C44* self)
{
    PAINTSPLASH_FUNC(0x02181C44, void, self);
    self->mField0x380 = 1;
    gabi::call<void>(0x0218075C, self, 0u);
}

VERIFY(0x02181C44, setField0x380AndCall0218075C_02181C44);
