#include "paintsplash.h"

struct FlaggedObject02563D74 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02563D74, mFlag0x14, 0x14);

static void initViaContext_02563D74()
{
    PAINTSPLASH_FUNC(0x02563D74, void);
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::call<void>(0x022E174C), gabi::at<FlaggedObject02563D74>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x02563D74, initViaContext_02563D74);
