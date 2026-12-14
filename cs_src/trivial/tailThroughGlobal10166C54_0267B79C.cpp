#include "paintsplash.h"

static void tailThroughGlobal10166C54_0267B79C()
{
    PAINTSPLASH_FUNC(0x0267B79C, void);
    u32 fn = *gabi::at<be<u32>>(0x10166C54u);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267B79C, tailThroughGlobal10166C54_0267B79C);
