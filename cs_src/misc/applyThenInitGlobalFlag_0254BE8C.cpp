#include "paintsplash.h"

static constexpr u32 kApplyArgSlot0254BE8C = 0x100B5F18u;
static constexpr u32 kFlagSlot0254BE8C = 0x100B5F3Cu;

struct GlobalFlagSetter0254BE8C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalFlagSetter0254BE8C, mField0x14, 0x14);

static void applyThenInitGlobalFlag_0254BE8C()
{
    PAINTSPLASH_FUNC(0x0254BE8C, void);
    gabi::call<u32>(0x022C7010, gabi::load<u32>(kApplyArgSlot0254BE8C));
    u32 flagObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kFlagSlot0254BE8C));
    gabi::at<GlobalFlagSetter0254BE8C>(flagObject)->mField0x14 = 1u;
}

VERIFY(0x0254BE8C, applyThenInitGlobalFlag_0254BE8C);
