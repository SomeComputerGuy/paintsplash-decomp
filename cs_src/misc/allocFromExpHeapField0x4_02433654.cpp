#include "paintsplash.h"
#include "Class_02433654.h"

static u32 allocFromExpHeapField0x4_02433654(Class_02433654* holder, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02433654, u32, holder, size, alignment);
    return gabi::call<u32>(0xC0004510, (u32)holder->field_0x4, size, alignment);
}

VERIFY(0x02433654, allocFromExpHeapField0x4_02433654);
