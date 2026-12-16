#include "paintsplash.h"

struct FlaggedObject0254BE4C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0254BE4C, mFlag0x14, 0x14);

static void storeByte0x7CFromValue_0254BE4C(u32 self)
{
    PAINTSPLASH_FUNC(0x0254BE4C, void, self);
    u32 target = (u32)*gabi::at<be<u32>>(0x100B5F18);
    gabi::call<void>(0x022C6FC4, target, self);
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject0254BE4C>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x0254BE4C, storeByte0x7CFromValue_0254BE4C);
