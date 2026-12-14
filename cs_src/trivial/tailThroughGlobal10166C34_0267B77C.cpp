#include "paintsplash.h"

static void tailThroughGlobal10166C34_0267B77C()
{
    PAINTSPLASH_FUNC(0x0267B77C, void);
    u32 fn = *gabi::at<be<u32>>(0x10166C34u);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267B77C, tailThroughGlobal10166C34_0267B77C);
