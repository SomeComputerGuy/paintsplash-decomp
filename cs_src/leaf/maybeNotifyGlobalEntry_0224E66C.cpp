#include "paintsplash.h"
#include "g_globals.h"

struct Quad0224E66C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OPAQUE(Self0224E66C);

static void maybeNotifyGlobalEntry0224E66C(Self0224E66C* self)
{
    PAINTSPLASH_FUNC(0x0224E66C, void, self);
    u32 globalHolder = g_100B5F28.get(), globalBase = 0x10029B90u;
    Pair32 foundPair = gabi::call<Pair32>(0x02230138, globalHolder, globalBase);
    gabi::Local<Quad0224E66C> localQuad;
    localQuad->mField0x8 = foundPair.r3, localQuad->mField0xC = foundPair.r4, localQuad->mField0x0 = foundPair.r3, localQuad->mField0x4 = foundPair.r4;
    if (foundPair.r3 != 0u) {
        u32 entryValue = gabi::load<u32>(foundPair.r3 + 8u);
        if (entryValue == localQuad->mField0x4) {
            gabi::call<void>(0x02230094, globalHolder, foundPair.r3);
        }
    }
    gabi::call<void>(0x0224D838, self, globalBase, 0xFAu);
}

VERIFY(0x0224E66C, maybeNotifyGlobalEntry0224E66C);
