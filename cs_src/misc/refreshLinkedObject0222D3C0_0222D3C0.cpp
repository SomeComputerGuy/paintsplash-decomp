#include "paintsplash.h"
#include "Class_100282C8.h"

static void refreshLinkedObject0222D3C0(Class_100282C8* self)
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
