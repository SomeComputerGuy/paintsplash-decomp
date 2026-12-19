#include "paintsplash.h"
#include "Class_02504990.h"
#include "g_globals.h"

static void copyThreeWordsToSlot_02504990(Class_02504990* source)
{
    PAINTSPLASH_FUNC(0x02504990, void, source);
    u32 chain = g_100B5EEC.get();
    chain = gabi::load<u32>(chain + 0x188u);
    chain = gabi::load<u32>(chain + 4u);
    chain = gabi::load<u32>(chain + 0x1BCu);
    chain = gabi::load<u32>(chain);
    u32 slot = gabi::load<u32>(gabi::load<u32>(chain + 0x19Cu) * 4u + gabi::load<u32>(chain + 0x180u));
    be<u32>* out = gabi::at<be<u32>>(slot + 0x2D0u);
    *out++ = source->field_0x0.get(), *out++ = source->field_0x4.get(), *out = source->field_0x8.get();
}

VERIFY(0x02504990, copyThreeWordsToSlot_02504990);
