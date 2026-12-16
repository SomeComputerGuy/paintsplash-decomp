#include "paintsplash.h"

struct StatefulObject023856BC {
    u8 _pad0xF8[0xF8];
    be<u8> mState0xF8;
};

PAINTSPLASH_OFFSET(StatefulObject023856BC, mState0xF8, 0xF8);

static u32 initializeState_023856BC(StatefulObject023856BC* self)
{
    PAINTSPLASH_FUNC(0x023856BC, u32, self);
    self->mState0xF8 = 2;
    gabi::call<void>(0x023849B4, self, 0u);
    return gabi::call<u32>(0x023849D0, self, 0u);
}

VERIFY(0x023856BC, initializeState_023856BC);
