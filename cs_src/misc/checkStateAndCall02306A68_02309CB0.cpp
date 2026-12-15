#include "paintsplash.h"

struct Object02309CB0;

struct State02309CB0 {
    u8 _pad0x8934[0x8934];
    be<u8> mField0x8934;
};

PAINTSPLASH_OFFSET(State02309CB0, mField0x8934, 0x8934);
PAINTSPLASH_OPAQUE(Object02309CB0);

static void checkStateAndCall02306A68_02309CB0(Object02309CB0* self)
{
    PAINTSPLASH_FUNC(0x02309CB0, void, self);
    gabi::call<State02309CB0*>(0x02306A78, self);
    if (gabi::call<u32>(0x023010C0) != 0u) return;
    State02309CB0* state = gabi::call<State02309CB0*>(0x02306A78, self);
    if (state->mField0x8934 == 0u) {
        gabi::call<void>(0x02306A68, self, 15u);
        return;
    }
    state = gabi::call<State02309CB0*>(0x02306A78, self);
    if (gabi::call<u32>(0x023020CC, state) != 0u) {
        gabi::call<void>(0x02306A68, self, 15u);
        return;
    }
    gabi::call<void>(0x02306A68, self, 16u);
}

VERIFY(0x02309CB0, checkStateAndCall02306A68_02309CB0);
