#include "paintsplash.h"

static void tailThroughGlobal10166C38_0267B76C()
{
    PAINTSPLASH_FUNC(0x0267B76C, void);
    u32 fn = *gabi::at<be<u32>>(0x10166C38u);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267B76C, tailThroughGlobal10166C38_0267B76C);
