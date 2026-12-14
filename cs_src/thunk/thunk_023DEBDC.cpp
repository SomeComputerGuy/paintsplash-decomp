#include "paintsplash.h"

struct Holder023DEBDC {
    u8 _pad0x419AD8[0x419AD8];
    be<u32> mField0x419AD8;
};

PAINTSPLASH_OFFSET(Holder023DEBDC, mField0x419AD8, 0x419AD8);

static u32 call024027F4_023DEBDC(Holder023DEBDC* self)
{
    PAINTSPLASH_FUNC(0x023DEBDC, u32, self);
    return gabi::call<u32>(0x024027F4, &self->mField0x419AD8);
}

VERIFY(0x023DEBDC, call024027F4_023DEBDC);
