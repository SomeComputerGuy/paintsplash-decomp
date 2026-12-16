#include "paintsplash.h"

struct StateHolder025EC4CC {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    u8 _pad0x0C[0x10 - 0x0C];
    be<u8> mField0x10;
    u8 _pad0x11[0x190C - 0x11];
    be<u32> mField0x190C;
    be<u32> mField0x1910;
    u8 _pad0x1914[0x19F8 - 0x1914];
    be<s32> mState0x19F8;
};

PAINTSPLASH_OFFSET(StateHolder025EC4CC, mField0x08, 0x08);
PAINTSPLASH_OFFSET(StateHolder025EC4CC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(StateHolder025EC4CC, mField0x190C, 0x190C);
PAINTSPLASH_OFFSET(StateHolder025EC4CC, mField0x1910, 0x1910);
PAINTSPLASH_OFFSET(StateHolder025EC4CC, mState0x19F8, 0x19F8);

static void updateState_025EC4CC(StateHolder025EC4CC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025EC4CC, void, self, argument);
    if (self->mState0x19F8 != 2) {
        gabi::store<u32>(gabi::ea(self) + 0x19F8u, 0u);
        gabi::store<u8>(gabi::ea(self) + 0x10u, 0u);
        gabi::store<u32>(gabi::ea(self) + 0x1910u, 0u);
        gabi::store<u32>(gabi::ea(self) + 0x190Cu, 0u);
        return;
    }
    if (self->mField0x08 != 0)
        gabi::store<u32>(gabi::ea(self) + 0x190Cu, argument == 0 ? 6u : 8u);
    gabi::call<void>(0x025EC49Cu, self);
}

VERIFY(0x025EC4CC, updateState_025EC4CC);
