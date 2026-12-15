#include "paintsplash.h"

static void markGlobalReady()
{
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

struct Quad0252330C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Quad0252330C, 0x10);

static void combineTwoQuads_0252330C(Quad0252330C* firstSource, Quad0252330C* secondSource)
{
    PAINTSPLASH_FUNC(0x0252330C, void, firstSource, secondSource);
    gabi::Local<Quad0252330C> firstQuad;
    firstQuad->mField0x0 = firstSource->mField0x0; firstQuad->mField0x4 = firstSource->mField0x4; firstQuad->mField0x8 = firstSource->mField0x8; firstQuad->mField0xC = firstSource->mField0xC;
    u32 first = gabi::call<u32>(0x0226DBCC, firstQuad.get());
    gabi::Local<Quad0252330C> secondQuad;
    secondQuad->mField0x0 = secondSource->mField0x0; secondQuad->mField0x4 = secondSource->mField0x4; secondQuad->mField0x8 = secondSource->mField0x8; secondQuad->mField0xC = secondSource->mField0xC;
    u32 second = gabi::call<u32>(0x0226DBCC, secondQuad.get());
    gabi::call<void>(0x02262808, first, second);
    markGlobalReady();
}

VERIFY(0x0252330C, combineTwoQuads_0252330C);
