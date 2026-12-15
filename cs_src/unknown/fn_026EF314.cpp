#include "paintsplash.h"

struct FieldAt0x380 {
    u8 _pad0x380[0x380];
    be<u32> mField0x380;
};

PAINTSPLASH_OFFSET(FieldAt0x380, mField0x380, 0x380);

static u32 fn_026EF314(u32 self)
{
    PAINTSPLASH_FUNC(0x026EF314, u32, self);
    gabi::call<u32>(0x026EF24C, self);
    u32 field = gabi::at<FieldAt0x380>(self)->mField0x380;
    return field != 0 ? 1u : 0u;
}

VERIFY(0x026EF314, fn_026EF314);
