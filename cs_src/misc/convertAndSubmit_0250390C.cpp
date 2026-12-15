#include "paintsplash.h"

struct QuadValue0250390C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(QuadValue0250390C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QuadValue0250390C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(QuadValue0250390C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(QuadValue0250390C, mField0xC, 0xC);

static u32 resolveChain0250390C()
{
    u32 first = gabi::load<u32>(0x100B5EECu);
    u32 second = gabi::load<u32>(first + 0x188u);
    u32 third = gabi::load<u32>(second + 0x4u);
    u32 fourth = gabi::load<u32>(third + 0x1BCu);
    u32 fifth = gabi::load<u32>(fourth);
    return gabi::load<u32>(fifth + 0x174u);
}

static void convertAndSubmit_0250390C(QuadValue0250390C* source)
{
    PAINTSPLASH_FUNC(0x0250390C, void, source);
    gabi::Local<QuadValue0250390C> local; *local = *source; u32 target = resolveChain0250390C(); gabi::call<void>(0x0226DCAC, target, local.get()); u32 secondTarget = resolveChain0250390C(); gabi::call<void>(0x0223BFA0, secondTarget);
}
VERIFY(0x0250390C, convertAndSubmit_0250390C);
