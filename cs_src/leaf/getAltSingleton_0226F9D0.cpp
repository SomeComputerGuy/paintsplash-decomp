#include "paintsplash.h"
static u32 getAltSingleton_0226F9D0()
{
    PAINTSPLASH_FUNC(0x0226F9D0, u32);
    u32 obj = *gabi::at<be<u32>>(0x100B5F40u);
    bool useAlt = obj == 0 || *gabi::at<be<u8>>(obj + 0x45u) == 0 || *gabi::at<be<u8>>(obj + 0x36u) != 0;
    if (!useAlt) { return *gabi::at<be<u32>>(obj + 0xA0u); }
    u32 alt = *gabi::at<be<u32>>(0x100B5EECu);
    return *gabi::at<be<u32>>(alt + 0x190u);
}
VERIFY(0x0226F9D0, getAltSingleton_0226F9D0);
