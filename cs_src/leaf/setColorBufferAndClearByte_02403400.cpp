#include "paintsplash.h"

struct Object02403400 {
    u8 _pad16[0x10];
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Object02403400, mField0x10, 0x10);

static void setColorBufferAndClearByte_02403400(Object02403400* self)
{
    PAINTSPLASH_FUNC(0x02403400, void, self);
    u32 colorBuffer = gabi::call<u32>(0x02403398u, self);
    gabi::call<void>(0xC0004FE0u, colorBuffer); self->mField0x10 = 0u;
}

VERIFY(0x02403400, setColorBufferAndClearByte_02403400);
