#include "paintsplash.h"
#include "g_globals.h"

struct Quad02578F20 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Quad02578F20, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Quad02578F20, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Quad02578F20, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Quad02578F20, mField0xC, 0xC);

struct LockedSingleton02578F20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedSingleton02578F20, mField0x14, 0x14);

static void fetchQuadIntoSelf_02578F20(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02578F20, void, self, arg);
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedSingleton02578F20>(locked)->mField0x14 = 1u;
    u32 converted = gabi::call<u32>(0x0226DBCC, arg);
    u32 fetched = gabi::call<u32>(0x02314C90, converted);
    gabi::Local<Quad02578F20> quad;
    u32 written = gabi::call<u32>(0x0226D550, quad.get(), fetched);
    gabi::store<u32>(self, gabi::load<u32>(written)); gabi::store<u32>(self + 4u, gabi::load<u32>(written + 4u)); gabi::store<u32>(self + 8u, gabi::load<u32>(written + 8u)); gabi::store<u32>(self + 0xCu, gabi::load<u32>(written + 0xCu));
}

VERIFY(0x02578F20, fetchQuadIntoSelf_02578F20);
