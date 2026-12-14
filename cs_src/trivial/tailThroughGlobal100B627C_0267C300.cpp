#include "paintsplash.h"

static void tailThroughGlobal100B627C_0267C300()
{
    PAINTSPLASH_FUNC(0x0267C300, void);
    u32 fn = *gabi::at<be<u32>>((0x100B627Cu & ~3u));
    gabi::tail_ptr<void>(fn);
}

VERIFY(0x0267C300, tailThroughGlobal100B627C_0267C300);
