#include "paintsplash.h"


struct Self021C7B6C {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
    u8 _pad0xE7[0x4B];
    be<u8> mField0xE7;
};
PAINTSPLASH_OFFSET(Self021C7B6C, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Self021C7B6C, mField0xE7, 0xE7);
static void update_021C7B6C(Self021C7B6C* self)
{
    PAINTSPLASH_FUNC(0x021C7B6C, void, self);
    gabi::call<void>(0x021C6FAC, self);
    gabi::call<void>(0x021C70D4, self);
    u32 value = self->mField0x98;
    if (value != 0) {
        u32 result = gabi::call<u32>(0x021C888C, value);
        if (result != 0) {
            u32 value2 = self->mField0x98;
            u32 result2 = gabi::call<u32>(0x021C888C, value2);
            gabi::call<void>(0x0238DB88, result2);
        }
    }
    self->mField0xE7 = 1;
}

VERIFY(0x021C7B6C, update_021C7B6C);
