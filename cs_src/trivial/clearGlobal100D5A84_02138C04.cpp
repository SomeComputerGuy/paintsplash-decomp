#include "paintsplash.h"

static void clearGlobal100D5A84_02138C04()
{
    PAINTSPLASH_FUNC(0x02138C04, void);
    *gabi::at<be<u32>>(0x100D5A84u) = 0u;
}

VERIFY(0x02138C04, clearGlobal100D5A84_02138C04);
