#include "paintsplash.h"

struct LoadState026D00E4 {
    u8 _pad0x260[0x260];
    be<u8> mBusy0x260;
    be<u8> mFlag0x261;
};

PAINTSPLASH_OFFSET(LoadState026D00E4, mBusy0x260, 0x260);
PAINTSPLASH_OFFSET(LoadState026D00E4, mFlag0x261, 0x261);

static void beginLoad026D00E4(LoadState026D00E4* self)
{
    PAINTSPLASH_FUNC(0x026D00E4, void, self);
    if (self->mFlag0x261 != 0) {
        return;
    }
    self->mBusy0x260 = 0;
    self->mFlag0x261 = self->mBusy0x260 + 1;
    gabi::call<void>(0x026D00DCu, gabi::ea(self) + 0xCu, 0u);
}

VERIFY(0x026D00E4, beginLoad026D00E4);
