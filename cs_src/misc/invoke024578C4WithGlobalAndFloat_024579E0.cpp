#include "paintsplash.h"

static u32 invoke024578C4WithGlobalAndFloat(f32 value)
{
    PAINTSPLASH_FUNC(0x024579E0, u32, value);
    return gabi::call<u32>(0x024578C4, gabi::at<u8>(0x10133E70), value);
}
VERIFY(0x024579E0, invoke024578C4WithGlobalAndFloat);
