#include "paintsplash.h"
#include "g_globals.h"

struct FloatQuad024A0848 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

struct FlagTarget024A0848 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatQuad024A0848, mField0x0, 0);
PAINTSPLASH_OFFSET(FloatQuad024A0848, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FlagTarget024A0848, mField0x14, 0x14);

static void copyFloatQuadAndDispatch_024A0848(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024A0848, void, self, arg);
    u32 first = gabi::call<u32>(0x02414A40, self);
    u32 saved = gabi::call<u32>(0x02135090, first);
    u32 source = gabi::call<u32>(0x023D4AD4, arg);
    FloatQuad024A0848* sourcePtr = gabi::at<FloatQuad024A0848>(source);
    gabi::Local<FloatQuad024A0848> local;
    local->mField0x0 = sourcePtr->mField0x0; local->mField0x4 = sourcePtr->mField0x4; local->mField0x8 = sourcePtr->mField0x8; local->mField0xC = sourcePtr->mField0xC;
    gabi::call<u32>(0x021460FC, saved, local.get());
    u32 flagTarget = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagTarget024A0848>(flagTarget)->mField0x14 = 1u;
}

VERIFY(0x024A0848, copyFloatQuadAndDispatch_024A0848);
