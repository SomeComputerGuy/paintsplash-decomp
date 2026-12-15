#include "paintsplash.h"

struct BufferclearBuffer_0214C404 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(BufferclearBuffer_0214C404, mField0x1, 0x1);

static void clearBuffer_0214C404(u32 self)
{
    PAINTSPLASH_FUNC(0x0214C404, void, self);
    if (gabi::at<BufferclearBuffer_0214C404>(self)->mField0x1.get() != 0)
        return;
    for (u32 i = 0; i < 0x20u; i++)
        *gabi::at<be<u32>>(self + 0x2F0u + i * 0x78u) = 0;
    gabi::call<void>(0x0214569C, self);
    gabi::call<void>(0x02145A90, self, 0x1001A360u);
}

VERIFY(0x0214C404, clearBuffer_0214C404);
