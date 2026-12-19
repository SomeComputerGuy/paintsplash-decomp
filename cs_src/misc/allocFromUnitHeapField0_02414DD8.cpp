#include "paintsplash.h"
#include "Class_10043DD8.h"

static u32 allocFromUnitHeapField0_02414DD8(Class_10043DD8* holder, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02414DD8, u32, holder, size, alignment);
    return gabi::call<u32>(0xC0004520, (u32)holder->field_0x0, size, alignment);
}

VERIFY(0x02414DD8, allocFromUnitHeapField0_02414DD8);
