#include "paintsplash.h"
#include "Class_024B25EC.h"

static u32 checkWordPair_024B25EC(Class_024B25EC* pair)
{
    PAINTSPLASH_FUNC(0x024B25EC, u32, pair);
    return ((pair->field_0x0.get() | pair->field_0x4.get()) != 0 && gabi::call<u32>(0x02414A40, pair) != 0) ? 1 : 0;
}

VERIFY(0x024B25EC, checkWordPair_024B25EC);
