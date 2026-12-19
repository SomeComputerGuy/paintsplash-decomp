#include "paintsplash.h"
#include "g_globals.h"

static void spawnAndMarkObject_02582E30(u32 firstArg, u32 secondArg, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x02582E30, void, firstArg, secondArg, firstValue, secondValue, thirdValue);
    u32 spawnContext = gabi::call<u32>(0x02611510u);
    u32 firstObject = gabi::call<u32>(0x0226DBCCu, firstArg); u32 secondObject = gabi::call<u32>(0x0211E564u, secondArg);
    gabi::call<void>(0x02614190u, spawnContext, firstObject, secondObject, firstValue, secondValue, thirdValue);
    u32 holderObject = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(holderObject + 0x14u, 1u);
}

VERIFY(0x02582E30, spawnAndMarkObject_02582E30);
