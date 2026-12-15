#include "paintsplash.h"

struct FlaggedObject0254BF40 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0254BF40, mFlag0x14, 0x14);

static void storeByte0x85FromValue_0254BF40(u32 self)
{
    PAINTSPLASH_FUNC(0x0254BF40, void, self);
    u32 target = (u32)*gabi::at<be<u32>>(0x100B5F18);
    gabi::call<void>(0x022C7118, target, self);
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject0254BF40>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x0254BF40, storeByte0x85FromValue_0254BF40);
