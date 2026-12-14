#include "paintsplash.h"

struct Vtable025CDCD8 {
    u8 _pad0x12C[0x12C];
    be<u32> mField0x12C;
};

struct Object025CDCD8 {
    u8 _pad0xC[0xC];
    gptr<Vtable025CDCD8> mField0xC;
};

PAINTSPLASH_OFFSET(Vtable025CDCD8, mField0x12C, 0x12C);
PAINTSPLASH_OFFSET(Object025CDCD8, mField0xC, 0xC);

static void callVirtual12COnField0xC_025CDCD8(Object025CDCD8* self)
{
    PAINTSPLASH_FUNC(0x025CDCD8, void, self);
    u32 function = self->mField0xC->mField0x12C;
    gabi::tail_ptr<void>(function, self, 0u);
}

VERIFY(0x025CDCD8, callVirtual12COnField0xC_025CDCD8);
