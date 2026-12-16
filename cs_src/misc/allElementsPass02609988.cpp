#include "paintsplash.h"

struct Self02609988 {
    u8 _pad0x10[0x10];
    be<u32> mBegin0x10;
    be<u32> mEnd0x14;
};
PAINTSPLASH_OFFSET(Self02609988, mBegin0x10, 0x10);
PAINTSPLASH_OFFSET(Self02609988, mEnd0x14, 0x14);
static u32 allElementsPass02609988(Self02609988* self)
{
    PAINTSPLASH_FUNC(0x02609988, u32, self);
    u32 current = self->mBegin0x10.get(), finish = self->mEnd0x14.get();
    while (current != finish) {
        u32 element = *gabi::at<be<u32>>(current);
        if (((gabi::call<u32>(0x0233A9A8, element) ^ 1u) & 0xFFu) != 0) {
            break;
        }
        current += 4;
    }
    return current == finish ? 1u : 0u;
}
VERIFY(0x02609988, allElementsPass02609988);
