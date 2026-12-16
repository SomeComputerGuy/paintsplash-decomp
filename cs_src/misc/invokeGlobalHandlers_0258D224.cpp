#include "paintsplash.h"

struct LockedField0258D224 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct SecondaryGlobal0258D224 {
    u8 _pad0x100B5EC8[0x100B5EC8];
    be<u32> mObject;
};

struct StateGlobal0258D224 {
    u8 _pad0x100B5F78[0x100B5F78];
    be<u32> mObject;
};

struct LockedGlobal0258D224 {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mObject;
};

PAINTSPLASH_OFFSET(LockedField0258D224, mField0x14, 0x14);
PAINTSPLASH_OFFSET(SecondaryGlobal0258D224, mObject, 0x100B5EC8);
PAINTSPLASH_OFFSET(StateGlobal0258D224, mObject, 0x100B5F78);
PAINTSPLASH_OFFSET(LockedGlobal0258D224, mObject, 0x100B5F3C);

static u32 invokeGlobalHandlers_0258D224()
{
    PAINTSPLASH_FUNC(0x0258D224, u32);
    u32 first = gabi::call<u32>(0x023855E0, gabi::load<u32>((u32)offsetof(SecondaryGlobal0258D224, mObject)), 0x10082ED0u);
    gabi::call<void>(0x0260AEC8, gabi::load<u32>((u32)offsetof(StateGlobal0258D224, mObject)) + 8u, first);
    LockedField0258D224* lockedField = gabi::call<LockedField0258D224*>(0x0211CF98, gabi::load<u32>((u32)offsetof(LockedGlobal0258D224, mObject)));
    lockedField->mField0x14 = 1;
    return gabi::ea(lockedField);
}

VERIFY(0x0258D224, invokeGlobalHandlers_0258D224);
