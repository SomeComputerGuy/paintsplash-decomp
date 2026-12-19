#include "paintsplash.h"
#include "g_globals.h"

struct OpaqueObject_024E7118 {
    u8 _opaque;
};

struct FlaggedObject_024E7118 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct LocalObject_024E7118 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct FlaggedResult_024E7118 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(FlaggedObject_024E7118, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FlaggedResult_024E7118, mField0x120, 0x120);

static u32 initLocalAndFlag_024E7118(OpaqueObject_024E7118* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x024E7118, u32, self, arg4, arg5);
    u32 derived = gabi::call<u32>(0x02414A40, self);
    u32 base = gabi::call<u32>(0x021348B0, derived);
    gabi::Local<LocalObject_024E7118> local;
    u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::call<void>(0x021AE9C0, base, local.get(), arg4, singleton);
    u32 localDerived = gabi::call<u32>(0x02414A40, local.get());
    u32 result = gabi::call<u32>(0x021349C0, localDerived); gabi::call<void>(0x021C153C, result, arg5); gabi::at<FlaggedResult_024E7118>(result)->mField0x120 = gabi::load<u32>(result + 0x120) | 4u;
    FlaggedObject_024E7118* flagged = gabi::call<FlaggedObject_024E7118*>(0x0211CF98, g_100B5F3C.get()); flagged->mField0x14 = 1;
    return arg5;
}

VERIFY(0x024E7118, initLocalAndFlag_024E7118);
