#include "paintsplash.h"

static void clearGlobalsIfSet_02207690()
{
    PAINTSPLASH_FUNC(0x02207690, void);
    s32 first = *gabi::at<be<s32>>(0x100B439Cu);
    if (first != 0) { gabi::call<u32>(0x0241413C, (u32)first); *gabi::at<be<s32>>(0x100B439Cu) = 0; }
    s32 second = *gabi::at<be<s32>>(0x100D7AC8u);
    if (second != 0) { gabi::call<u32>(0x024140A0, (u32)second); *gabi::at<be<s32>>(0x100D7AC8u) = 0; }
}

VERIFY(0x02207690, clearGlobalsIfSet_02207690);
