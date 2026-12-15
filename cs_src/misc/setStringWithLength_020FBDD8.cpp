#include "paintsplash.h"

static u32 setStringWithLength_020FBDD8(u32 self, u32 text)
{
    PAINTSPLASH_FUNC(0x020FBDD8, u32, self, text);
    if (text != 0) {
        u32 end = text;
        while (*gabi::at<be<u8>>(end) != 0)
            end += 1;
        gabi::call<u32>(0x020FB848, self, text, end - text);
    } else {
        gabi::call<u32>(0x020FB848, self, text, 0u);
    }
    return self;
}

VERIFY(0x020FBDD8, setStringWithLength_020FBDD8);
