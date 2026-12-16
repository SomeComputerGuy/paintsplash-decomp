#include "paintsplash.h"

static constexpr u32 kFlagSlot0247C120 = 0x100B5F3Cu;
static constexpr u32 kApplyArgSlot0247C120 = 0x100B5F2Cu;

struct GlobalFlagSetter0247C120 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalFlagSetter0247C120, mField0x14, 0x14);

static void initGlobalFlagThenApply_0247C120()
{
    PAINTSPLASH_FUNC(0x0247C120, void);
    u32 flagObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kFlagSlot0247C120));
    gabi::at<GlobalFlagSetter0247C120>(flagObject)->mField0x14 = 1u;
    gabi::call<u32>(0x025C7BD0, gabi::load<u32>(kApplyArgSlot0247C120));
}

VERIFY(0x0247C120, initGlobalFlagThenApply_0247C120);
