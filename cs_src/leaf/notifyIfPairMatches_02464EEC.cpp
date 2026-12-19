#include "paintsplash.h"
#include "Class_02464EEC.h"

static u32 notifyIfPairMatches_02464EEC(Class_02464EEC* pair)
{
    PAINTSPLASH_FUNC(0x02464EEC, u32, pair);
    u32 first = pair->field_0x0; u32 second = pair->field_0x4; u32 global = gabi::load<u32>(0x100B5F28u & 0xFFFFFFFCu);
    if (first != 0u && gabi::load<u32>(first + 8u) == second) gabi::call<void>(0x02230048, global, first);
    u32 marked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu & 0xFFFFFFFCu));
    gabi::store<u32>(marked + 0x14u, 1u);
    return marked;
}

VERIFY(0x02464EEC, notifyIfPairMatches_02464EEC);
