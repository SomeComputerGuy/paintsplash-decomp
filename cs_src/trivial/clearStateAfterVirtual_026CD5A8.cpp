#include "paintsplash.h"

struct Vtable_026CD5A8 {
    u8 _pad0x0[0x1C];
    be<u32> mFunc0x1C;
};

struct Object_026CD5A8 {
    gptr<Vtable_026CD5A8> mVtable;
};

struct State_026CD5A8 {
    u8 _pad0x0[0x38];
    be<u32> mField0x38;
    u8 _pad0x3C[0x24];
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(Vtable_026CD5A8, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(State_026CD5A8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(State_026CD5A8, mField0x60, 0x60);

static void clearStateAfterVirtual_026CD5A8(Object_026CD5A8* self, State_026CD5A8* state, u32 enabled)
{
    PAINTSPLASH_FUNC(0x026CD5A8, void, self, state, enabled);
    if (self != nullptr && enabled != 0)
        gabi::call_ptr<void>(self->mVtable->mFunc0x1C, self, state->mField0x60.get());
    state->mField0x38 = 0;
}

VERIFY(0x026CD5A8, clearStateAfterVirtual_026CD5A8);
