#include "paintsplash.h"

struct Flag21_022A2978 {
    u8 _pad0x0[0x21];
    be<u8> mField0x21;
};

PAINTSPLASH_OFFSET(Flag21_022A2978, mField0x21, 0x21);

static void setFlag0x21_022A2978(Flag21_022A2978* self)
{
    PAINTSPLASH_FUNC(0x022A2978, void, self);
    self->mField0x21 = 1;
}

VERIFY(0x022A2978, setFlag0x21_022A2978);
