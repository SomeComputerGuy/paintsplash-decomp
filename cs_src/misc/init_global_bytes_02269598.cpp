#include "paintsplash.h"

struct InitGlobalBytes02269598 {
    be<u32> mWords[2];
};

static void initGlobalBytes_02269598()
{
    PAINTSPLASH_FUNC(0x02269598, void);
    if (*gabi::at<be<u32>>(0x10125FA0) != 0) {
        return;
    }
    *gabi::at<be<u32>>(0x10125FA0) = 1, gabi::at<InitGlobalBytes02269598>(0x100B4944)->mWords[0] = 0xFFFFFFFFu, gabi::at<InitGlobalBytes02269598>(0x100B4944)->mWords[1] = 0x0099FFFFu;
}

VERIFY(0x02269598, initGlobalBytes_02269598);
