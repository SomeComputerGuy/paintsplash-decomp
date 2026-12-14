#include "paintsplash.h"

static u32 call02698F18WithGlobal1012AAEC_02353DF8()
{
    PAINTSPLASH_FUNC(0x02353DF8, u32);
    return gabi::call<u32>(0x02698F18, gabi::at<u8>(0x1012AAEC));
}

VERIFY(0x02353DF8, call02698F18WithGlobal1012AAEC_02353DF8);
