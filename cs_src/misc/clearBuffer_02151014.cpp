#include "paintsplash.h"

struct BufferclearBuffer_02151014 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(BufferclearBuffer_02151014, mField0x1, 0x1);

static void clearBuffer_02151014(u32 self)
{
    PAINTSPLASH_FUNC(0x02151014, void, self);
    if (gabi::at<BufferclearBuffer_02151014>(self)->mField0x1.get() != 0)
        return;
    for (u32 i = 0; i < 0x63u; i++)
        *gabi::at<be<u32>>(self + 0x2F0u + i * 0x68u) = 0;
    gabi::call<void>(0x0214569C, self);
    gabi::call<void>(0x02145A90, self, 0x1001AB40u);
}

VERIFY(0x02151014, clearBuffer_02151014);
