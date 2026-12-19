#include "paintsplash.h"
#include "g_globals.h"

struct Item0254A42C {
    u8 _pad0x00[0x974];
    be<u32> mField0x974;
};

PAINTSPLASH_OFFSET(Item0254A42C, mField0x974, 0x974);

static void visitTable0254A42C()
{
    PAINTSPLASH_FUNC(0x0254A42C, void);
    u32 count = 0u;
    u32 index = gabi::call<u32>(0x02251B9C, g_100B5F18.get() + 0x0Cu, 0u, 0u);
    while ((s32)index != -1) {
        u32 base = g_100B5F18.get();
        u32 itemAddr = gabi::load<u32>(gabi::load<u32>(base + 0x0Cu) + ((index << 2) & 0xFFFFFFFCu)) + 4u;
        u32 item = gabi::load<u32>(itemAddr);
        gabi::call<void>(0x02261BF4, item);
        u32 fn = gabi::load<u32>(gabi::at<Item0254A42C>(item)->mField0x974.get() + 0xACu);
        gabi::call_ptr<void>(fn, item, 1u, 0x100u);
        count++;
        index = gabi::call<u32>(0x02251B9C, g_100B5F18.get() + 0x0Cu, 0u, count);
    }
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x0254A42C, visitTable0254A42C);
