#include "paintsplash.h"
#include "Class_02337F90.h"
#include "g_globals.h"

static void initAllocSlots02337F90(Class_02337F90* out)
{
    PAINTSPLASH_FUNC(0x02337F90, void, out);
    u32 globalBase;
    u32 allocated;
    globalBase = g_1018D514.get(), allocated = gabi::call<u32>(0x02413F50u, globalBase + 0x19640u, 0x40u), out->field_0x0 = 0u;
    if ((s32)allocated != 0) {
        out->field_0x0 = gabi::call<u32>(0x02745FACu, allocated + g_1018D514.get(), 0x7D0u, 0x34u, 0x02338134u, 0u);
    }
    out->field_0x4 = 0x7D0u, out->field_0x8 = gabi::call<u32>(0x02413F50u, 0xFA2u, 0x20u), out->field_0xC = 0x7D1u, out->field_0x10 = gabi::call<u32>(0x02413F50u, 0xFA2u, 0x20u), out->field_0x14 = 0x7D1u;
}

VERIFY(0x02337F90, initAllocSlots02337F90);
