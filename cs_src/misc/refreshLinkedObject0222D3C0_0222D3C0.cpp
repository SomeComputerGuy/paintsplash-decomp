#include "paintsplash.h"

struct Self0222D3C0 {
    u8 _pad0xF8[0xF8];
    be<u32> mLinkedObject0xF8;
};

PAINTSPLASH_OFFSET(Self0222D3C0, mLinkedObject0xF8, 0xF8);

static void refreshLinkedObject0222D3C0(Self0222D3C0* self)
{
    PAINTSPLASH_FUNC(0x0222D3C0, void, self);
    u32 state = gabi::call<u32>(0x0222CDC4, self);
    if (state != 0) {
        gabi::call<void>(0x026AB9A0, (u32)self->mLinkedObject0xF8, state);
    }
    if (gabi::call<u32>(0x0222CF90, self) != 0) {
        gabi::call<void>(0x026ABDBC, (u32)self->mLinkedObject0xF8, 1u);
    }
}

VERIFY(0x0222D3C0, refreshLinkedObject0222D3C0);
