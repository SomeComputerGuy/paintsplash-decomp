#include "paintsplash.h"

PAINTSPLASH_OPAQUE(TargetObject027011CC);

struct StateObject027011CC {
    u8 _pad0xB0[0xB0];
    be<u8> mField0xB0;
    be<u8> mField0xB1;
    u8 _pad0xB2[0x186];
    gptr<TargetObject027011CC> mTarget0x238;
};

struct Object027011CC {
    u8 _pad0x26[0x26];
    be<u8> mField0x26;
    u8 _pad0x27[0x1AD];
    gptr<StateObject027011CC> mState0x1D4;
};

PAINTSPLASH_OFFSET(StateObject027011CC, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(StateObject027011CC, mField0xB1, 0xB1);
PAINTSPLASH_OFFSET(StateObject027011CC, mTarget0x238, 0x238);
PAINTSPLASH_OFFSET(Object027011CC, mField0x26, 0x26);
PAINTSPLASH_OFFSET(Object027011CC, mState0x1D4, 0x1D4);

static void setStateByteAndCall026DC428_027011CC(Object027011CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x027011CC, void, self, value);
    StateObject027011CC* state = (self->mField0x26 = (u8)value, self->mState0x1D4);
    if (!state) {
        return;
    }
    if (state->mField0xB1.get() == 0) {
        return;
    }
    if ((u32)(state->mField0xB0.get() != 0) == value) {
        return;
    }
    TargetObject027011CC* target = state->mTarget0x238;
    gabi::call<void>(0x026DC428u, target, (state->mField0xB0 = (u8)value, value));
}

VERIFY(0x027011CC, setStateByteAndCall026DC428_027011CC);
