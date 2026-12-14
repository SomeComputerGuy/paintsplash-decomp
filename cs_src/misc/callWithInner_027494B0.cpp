#include "paintsplash.h"

struct Opaque027494B0 {
    u8 _opaque;
};

static s32 callWithInner_027494B0(Opaque027494B0* self)
{
    PAINTSPLASH_FUNC(0x027494B0, s32, self);
    return gabi::call<s32>(0x027494BC, self, 0xC1008010u);
}

VERIFY(0x027494B0, callWithInner_027494B0);
