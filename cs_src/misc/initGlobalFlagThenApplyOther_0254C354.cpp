#include "paintsplash.h"

static constexpr u32 kFlagSlot0254C354 = 0x100B5F3Cu;
static constexpr u32 kApplyArgSlot0254C354 = 0x100B5F18u;

struct GlobalFlagSetter0254C354 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalFlagSetter0254C354, mField0x14, 0x14);

static void initGlobalFlagThenApplyOther_0254C354()
{
    PAINTSPLASH_FUNC(0x0254C354, void);
    u32 flagObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kFlagSlot0254C354));
    gabi::at<GlobalFlagSetter0254C354>(flagObject)->mField0x14 = 1u;
    gabi::call<u32>(0x022C708C, gabi::load<u32>(kApplyArgSlot0254C354));
}

VERIFY(0x0254C354, initGlobalFlagThenApplyOther_0254C354);
