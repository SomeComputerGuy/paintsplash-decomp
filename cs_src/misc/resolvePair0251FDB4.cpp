#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedGlobal0251FDB4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Input0251FDB4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x14[0x14 - 0xC];
    be<u32> mField0x14;
};

struct Linked0251FDB4 {
    u8 _pad0x898[0x898];
    be<u32> mField0x898;
};

struct Resolved0251FDB4 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(FlaggedGlobal0251FDB4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Input0251FDB4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Linked0251FDB4, mField0x898, 0x898);

static Resolved0251FDB4* resolvePair0251FDB4(Input0251FDB4* self, Input0251FDB4* other)
{
    PAINTSPLASH_FUNC(0x0251FDB4, Resolved0251FDB4*, self, other);
    Linked0251FDB4* first = gabi::call<Linked0251FDB4*>(0x0226DBCC, self);
    Linked0251FDB4* second = gabi::call<Linked0251FDB4*>(0x0226DBCC, other);
    Resolved0251FDB4* resolved = gabi::call<Resolved0251FDB4*>(0x02265108, first, second);
    gabi::call<FlaggedGlobal0251FDB4*>(0x0211CF98, gabi::at<FlaggedGlobal0251FDB4>(g_100B5F3C.get()))->mField0x14 = 1u;
    return resolved;
}

VERIFY(0x0251FDB4, resolvePair0251FDB4);
