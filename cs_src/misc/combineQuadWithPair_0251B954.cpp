#include "paintsplash.h"

static void markGlobalReady()
{
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

struct Quad0251B954 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Quad0251B954, 0x10);

static void combineQuadWithPair_0251B954(Quad0251B954* source, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0251B954, void, source, first, second);
    gabi::Local<Quad0251B954> quad;
    quad->mField0x0 = source->mField0x0; quad->mField0x4 = source->mField0x4; quad->mField0x8 = source->mField0x8; quad->mField0xC = source->mField0xC;
    u32 converted = gabi::call<u32>(0x0226DBCC, quad.get());
    u32 firstValue = gabi::call<u32>(0x0211E564, first);
    u32 secondValue = gabi::call<u32>(0x0211E564, second);
    gabi::call<void>(0x02268100, converted, firstValue, secondValue);
    markGlobalReady();
}

VERIFY(0x0251B954, combineQuadWithPair_0251B954);
