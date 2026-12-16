#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0258D388);

struct LockedField0258D388 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct StateGlobal0258D388 {
    u8 _pad0x100B5F78[0x100B5F78];
    be<u32> mObject;
};

struct LockedGlobal0258D388 {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mObject;
};

PAINTSPLASH_OFFSET(LockedField0258D388, mField0x14, 0x14);
PAINTSPLASH_OFFSET(StateGlobal0258D388, mObject, 0x100B5F78);
PAINTSPLASH_OFFSET(LockedGlobal0258D388, mObject, 0x100B5F3C);

static void callDetachedWithGlobal_0258D388(Self0258D388* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0258D388, void, self, value);
    u32 detached = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x026016A8, gabi::load<u32>((u32)offsetof(StateGlobal0258D388, mObject)) + 0x388u, detached, value);
    LockedField0258D388* lockedField = gabi::call<LockedField0258D388*>(0x0211CF98, gabi::load<u32>((u32)offsetof(LockedGlobal0258D388, mObject)));
    lockedField->mField0x14 = 1;
}

VERIFY(0x0258D388, callDetachedWithGlobal_0258D388);
