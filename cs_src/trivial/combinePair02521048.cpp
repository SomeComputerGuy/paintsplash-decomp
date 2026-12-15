#include "paintsplash.h"

static u32 combinePair02521048(u32 firstArgR3, u32 secondArgR4, f32 floatArgF1)
{
    PAINTSPLASH_FUNC(0x02521048, u32, firstArgR3, secondArgR4, floatArgF1);
    u32 firstObject = gabi::call<u32>(0x0226DBCC, firstArgR3); u32 secondObject = gabi::call<u32>(0x0226DBCC, secondArgR4);
    u32 combined = gabi::call<u32>(0x02255558, firstObject, secondObject, floatArgF1);
    u32 globalContext = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(globalContext + 0x14u, 1u);
    return combined;
}

VERIFY(0x02521048, combinePair02521048);
