#include "paintsplash.h"

struct Node026A40F4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Node026A40F4, mField0xC, 0xC);

static u32 fieldAddress_026A40F4(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x026A40F4, u32, self, arg4, arg5);
    if (self == 0)
        return 0;
    u32 result = gabi::call<u32>(0x026A109C, self, arg4, arg5);
    if (result == 0)
        return 0;
    u32 offset = gabi::at<Node026A40F4>(result)->mField0xC.get();
    if (offset == 0)
        return 0;
    return result + 0xCu + offset;
}

VERIFY(0x026A40F4, fieldAddress_026A40F4);
