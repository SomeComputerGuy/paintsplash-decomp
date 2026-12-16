#include "paintsplash.h"

struct Owner023C77F0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Owner023C77F0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner023C77F0, mField0xC, 0xC);

static u32 callAndClearFields_023C77F0(Owner023C77F0* self)
{
    PAINTSPLASH_FUNC(0x023C77F0, u32, self);
    u32 result = gabi::call<u32>(0x024140A0, static_cast<u32>(self->mField0x4));
    while (true) {
        u32 address = gabi::ea(self) + 0xCu;
        gabi::load_reserved(address);
        if (gabi::store_conditional(address, 0)) {
            break;
        }
    }
    self->mField0x4 = 0;
    return result;
}

VERIFY(0x023C77F0, callAndClearFields_023C77F0);
