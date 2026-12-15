#include "paintsplash.h"

struct Self026D3B74 {
    u8 _pad0x2CC[0x2CC];
    be<u32> mField0x2CC;
};

PAINTSPLASH_OFFSET(Self026D3B74, mField0x2CC, 0x2CC);

static void setVtableAndInit_026D3B74(Self026D3B74* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026D3B74, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->mField0x2CC = 0x100AB5E0u;
    gabi::call<void>(0x026D3B04, self);
    gabi::call<void>(0x026D0354, self, 0u);
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x026D3B74, setVtableAndInit_026D3B74);
