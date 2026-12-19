#include "paintsplash.h"
#include "Class_10049384.h"
#include "g_globals.h"

static u32 findFirstMatchingEntry_024444B8(Class_10049384* self)
{
    PAINTSPLASH_FUNC(0x024444B8, u32, self);
    if ((s32)gabi::call<u32>(0x0233A9A8, self->field_0x48.get()) == 0) return 0u;
    if ((s32)gabi::call<u32>(0x024384C0, g_100B5F68.get(), 8u) == 0) return 0u;
    u32 inner = gabi::load<u32>(g_100B5F28.get() + 0x28u);
    if ((s32)gabi::load<u32>(inner + 0x10u) != 0) return 0u;
    if ((s32)gabi::call<u32>(0x02338A20, g_100B5F70.get()) == 0) return 0u; u32 end = self->field_0x54.get(); u32 start = self->field_0x50.get();
    while (start != end) {
        u32 value = gabi::call<u32>(0x0233A9A8, gabi::load<u32>(start));
        if (((value ^ 1u) & 0xFFu) != 0u) break;
        start += 4u;
    }
    u32 diff = end ^ start;
    u32 clz = (u32)gabi::cntlzw(diff);
    return ((clz << 27) | (clz >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x024444B8, findFirstMatchingEntry_024444B8);
