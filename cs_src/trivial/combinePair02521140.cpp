#include "paintsplash.h"
#include "g_globals.h"

static u32 combinePair02521140(u32 firstArgR3, u32 secondArgR4, f32 floatArgF1)
{
    PAINTSPLASH_FUNC(0x02521140, u32, firstArgR3, secondArgR4, floatArgF1);
    u32 firstObject = gabi::call<u32>(0x0226DBCC, firstArgR3); u32 secondObject = gabi::call<u32>(0x0226DBCC, secondArgR4);
    u32 combined = gabi::call<u32>(0x02255AC8, firstObject, secondObject, floatArgF1);
    u32 globalContext = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(globalContext + 0x14u, 1u);
    return combined;
}

VERIFY(0x02521140, combinePair02521140);
