#include "paintsplash.h"

struct Notified023DE5B8 {
    u8 _pad0x140[0x140];
    u8 _subObject[0x10];
};

PAINTSPLASH_OPAQUE(SubObject023DE5B8);

static void notifyIfGlobalByteClear_023DE5B8(Notified023DE5B8* self)
{
    PAINTSPLASH_FUNC(0x023DE5B8, void, self);
    if (gabi::load<u8>(gabi::ea(self) + 0x48A878u) != 0u) return;
    gabi::call<void>(0x023FE194, gabi::ea(self) + 0x140u);
}

VERIFY(0x023DE5B8, notifyIfGlobalByteClear_023DE5B8);
