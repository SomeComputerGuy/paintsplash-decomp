#include "paintsplash.h"

static void tailThroughGlobal10166C18_0267B75C()
{
    PAINTSPLASH_FUNC(0x0267B75C, void);
    u32 fn = *gabi::at<be<u32>>(0x10166C18u);
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267B75C, tailThroughGlobal10166C18_0267B75C);
