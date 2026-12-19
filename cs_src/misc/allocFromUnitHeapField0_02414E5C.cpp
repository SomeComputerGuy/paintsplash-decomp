#include "paintsplash.h"
#include "Class_02414E5C.h"

static u32 allocFromUnitHeapField0_02414E5C(Class_02414E5C* holder, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02414E5C, u32, holder, size, alignment);
    return gabi::call<u32>(0xC0004520, (u32)holder->field_0x0, size, alignment);
}

VERIFY(0x02414E5C, allocFromUnitHeapField0_02414E5C);
