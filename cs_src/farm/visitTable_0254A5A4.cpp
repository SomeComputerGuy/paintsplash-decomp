#include "paintsplash.h"

struct Item0254A5A4 {
    u8 _pad0x00[0x974];
    be<u32> mField0x974;
};

PAINTSPLASH_OFFSET(Item0254A5A4, mField0x974, 0x974);

static void visitTable0254A5A4()
{
    PAINTSPLASH_FUNC(0x0254A5A4, void);
    u32 count = 0u;
    u32 index = gabi::call<u32>(0x02251B9C, gabi::load<u32>(0x100B5F18u) + 0x0Cu, 0u, 0u);
    while ((s32)index != -1) {
        u32 base = gabi::load<u32>(0x100B5F18u);
        u32 itemAddr = gabi::load<u32>(gabi::load<u32>(base + 0x0Cu) + ((index << 2) & 0xFFFFFFFCu)) + 4u;
        u32 item = gabi::load<u32>(itemAddr);
        gabi::call<void>(0x02261B90, item);
        u32 fn = gabi::load<u32>(gabi::at<Item0254A5A4>(item)->mField0x974.get() + 0xACu);
        gabi::call_ptr<void>(fn, item, 0u, 0x100u);
        count++;
        index = gabi::call<u32>(0x02251B9C, gabi::load<u32>(0x100B5F18u) + 0x0Cu, 0u, count);
    }
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x0254A5A4, visitTable0254A5A4);
