#include "paintsplash.h"

struct Self026009A0 {
    u8 _pad0x18[0x18];
    be<u32> mBegin0x18;
    be<u32> mEnd0x1C;
};
PAINTSPLASH_OFFSET(Self026009A0, mBegin0x18, 0x18);
PAINTSPLASH_OFFSET(Self026009A0, mEnd0x1C, 0x1C);
static u32 allElementsPass026009A0(Self026009A0* self)
{
    PAINTSPLASH_FUNC(0x026009A0, u32, self);
    u32 current = self->mBegin0x18.get(), finish = self->mEnd0x1C.get();
    while (current != finish) {
        u32 element = *gabi::at<be<u32>>(current);
        if (((gabi::call<u32>(0x0233A9A8, element) ^ 1u) & 0xFFu) != 0) {
            break;
        }
        current += 4;
    }
    return current == finish ? 1u : 0u;
}
VERIFY(0x026009A0, allElementsPass026009A0);
