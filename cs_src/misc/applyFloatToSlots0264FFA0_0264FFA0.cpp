#include "paintsplash.h"

struct Inner0264FFA0 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Inner0264FFA0, mField0x78, 0x78);

static void applyFloatToSlots0264FFA0(u32 context, f32 value)
{
    PAINTSPLASH_FUNC(0x0264FFA0, void, context, value);
    u32 root = gabi::call<u32>(0x02660FEC, context);
    if (root == 0) {
        return;
    }
    for (u32 index = 0; index < 16; index++) {
        u32 entry = gabi::call<u32>(0x021C7648, root, index);
        if (entry == 0) {
            continue;
        }
        u32 inner = gabi::call<u32>(0x021C888C, entry);
        u32 field = gabi::at<Inner0264FFA0>(inner)->mField0x78;
        if (gabi::call<u32>(0x0235844C, field, 5u) != 0) {
            gabi::call<void>(0x02358538, field, 5u, value);
        }
    }
}

VERIFY(0x0264FFA0, applyFloatToSlots0264FFA0);
