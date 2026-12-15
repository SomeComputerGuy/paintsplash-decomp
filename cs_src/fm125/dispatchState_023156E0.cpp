#include "paintsplash.h"

struct State023156E0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0xC[0x28 - 0x1C];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(State023156E0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(State023156E0, mField0x28, 0x28);

static void dispatchState_023156E0(u32 self)
{
    PAINTSPLASH_FUNC(0x023156E0, void, self);
    State023156E0* state = gabi::call<State023156E0*>(0x0225B5D8, self);
    u32 word = state->mField0x28;
    if (((word >> 2) & 1u) == 0u) {
        return;
    }
    State023156E0* next = gabi::call<State023156E0*>(0x0225B5D8, self);
    u32 flags = next->mField0x18;
    if ((flags & 1u) == 0u) {
        gabi::call<void>(0x023156C0, self, 0u);
    } else {
        gabi::call<void>(0x023156A0, self, 0u);
    }
}

VERIFY(0x023156E0, dispatchState_023156E0);
