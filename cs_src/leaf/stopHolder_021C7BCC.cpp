#include "paintsplash.h"

struct Holder021C7BCC {
    u8 _pad0x98[0x98];
    be<u32> mHandle0x98;
    u8 _pad0x9C[0xE7 - 0x9C];
    be<u8> mField0xE7;
};

PAINTSPLASH_OFFSET(Holder021C7BCC, mHandle0x98, 0x98);
PAINTSPLASH_OFFSET(Holder021C7BCC, mField0xE7, 0xE7);

static void stopHolder_021C7BCC(Holder021C7BCC* self)
{
    PAINTSPLASH_FUNC(0x021C7BCC, void, self);
    if (self->mHandle0x98.get() != 0u) {
        if (gabi::call<u32>(0x021C888C, self->mHandle0x98.get()) != 0u) {
            u32 second = gabi::call<u32>(0x021C888C, self->mHandle0x98.get());
            gabi::call<void>(0x0238DBC4, second);
        }
    }
    self->mField0xE7 = 0u;
}

VERIFY(0x021C7BCC, stopHolder_021C7BCC);
