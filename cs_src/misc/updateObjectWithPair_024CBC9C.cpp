#include "paintsplash.h"
#include "g_globals.h"

static void markGlobalReady()
{
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

struct PairOut024CBC9C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Quad024CBC9C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static void updateObjectWithPair_024CBC9C(u32 object, u32 argument)
{
    PAINTSPLASH_FUNC(0x024CBC9C, void, object, argument);
    u32 first = gabi::call<u32>(0x02414A40, object);
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::Local<PairOut024CBC9C> pair;
    gabi::call<void>(0x021AE9C0, second, pair.get(), argument, locked);
    gabi::Local<Quad024CBC9C> quad;
    quad->mField0x0 = pair->mField0x0; quad->mField0x4 = pair->mField0x4; quad->mField0x8 = 0u; quad->mField0xC = 0u;
    gabi::call<void>(0x021B5404, second, quad.get());
    markGlobalReady();
}

VERIFY(0x024CBC9C, updateObjectWithPair_024CBC9C);
