#include "paintsplash.h"

static void iterateEntriesStride0x6C(u32 argument)
{
    PAINTSPLASH_FUNC(0x0255C704, void, argument);
    u32 helper = gabi::call<u32>(0x0211E564, argument);
    u32 resolved = gabi::call<u32>(0x021EFAD0, helper);
    if (resolved) {
        u32 offset = 0;
        for (u32 i = 0; i < gabi::load<u32>(resolved + 0x8u); ++i) {
            u32 field = gabi::load<u32>(gabi::load<u32>(resolved + 0x4u) + offset + 0x2Cu);
            if ((s32)field >= 0) {
                gabi::call<void>(0x02223360, gabi::load<u32>(0x100B5F58u), field);
            }
            offset += 0x6Cu;
        }
    }
    u32 slot = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(slot + 0x14u, 1u);
}

VERIFY(0x0255C704, iterateEntriesStride0x6C);
