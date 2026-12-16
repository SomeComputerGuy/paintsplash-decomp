#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0258D45C);

struct LockedField0258D45C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct StateGlobal0258D45C {
    u8 _pad0x100B5F78[0x100B5F78];
    be<u32> mObject;
};

struct LockedGlobal0258D45C {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mObject;
};

PAINTSPLASH_OFFSET(LockedField0258D45C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(StateGlobal0258D45C, mObject, 0x100B5F78);
PAINTSPLASH_OFFSET(LockedGlobal0258D45C, mObject, 0x100B5F3C);

static void callGlobalPairAndMark_0258D45C(Self0258D45C* self)
{
    PAINTSPLASH_FUNC(0x0258D45C, void, self);
    gabi::call<void>(0x02600CB0, gabi::load<u32>((u32)offsetof(StateGlobal0258D45C, mObject)) + 0x388u, gabi::ea(self));
    gabi::call<void>(0x02600CE8, gabi::load<u32>((u32)offsetof(StateGlobal0258D45C, mObject)) + 0x388u);
    LockedField0258D45C* lockedField = gabi::call<LockedField0258D45C*>(0x0211CF98, gabi::load<u32>((u32)offsetof(LockedGlobal0258D45C, mObject)));
    lockedField->mField0x14 = 1;
}

VERIFY(0x0258D45C, callGlobalPairAndMark_0258D45C);
