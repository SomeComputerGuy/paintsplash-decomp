#include "paintsplash.h"
#include "Class_021B3890.h"

static void applyVectorToEntries_021B3890(Class_021B3890* arg3, u32 arg4, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x021B3890, void, arg3, arg4, first, second, third);
    u32 word0 = gabi::load<u32>(arg4); u32 word1 = gabi::load<u32>(arg4 + 4u);
    if ((word0 | word1) != 0u) {
        u32 check = gabi::call<u32>(0x02414A40, arg4);
        if (check != 0u) {
            u32 resolved = gabi::call<u32>(0x02414A40, arg4);
            u32 entryObj = gabi::call<u32>(0x021349C0, resolved);
            gabi::store<f32>(entryObj + 0x7Cu, second);
            gabi::store<f32>(entryObj + 0x78u, first);
            gabi::store<f32>(entryObj + 0x80u, third);
            return;
        }
    }
    s32 count = (s32)arg3->field_0x3414.get(); s32 index = 0;
    if (index >= count) return;
    u32 arrayBase = gabi::ea(arg3) + 0x2BB4u; u32 offset = 0u;
    for (;;) {
        u32 entry = gabi::load<u32>(arrayBase + offset);
        if (entry != 0u) {
            u32 entryObj = gabi::call<u32>(0x021349C0, entry);
            u32 flags = gabi::load<u32>(entryObj + 0x204u);
            if ((flags & 0x80u) == 0u && (flags & 0x40000u) == 0u) {
                gabi::store<f32>(entryObj + 0x7Cu, second);
                gabi::store<f32>(entryObj + 0x78u, first);
                gabi::store<f32>(entryObj + 0x80u, third);
            }
            count = (s32)arg3->field_0x3414.get();
        }
        index += 1; offset += 4u; if (index >= count) break;
    }
}

VERIFY(0x021B3890, applyVectorToEntries_021B3890);
