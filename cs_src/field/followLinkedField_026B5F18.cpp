#include "paintsplash.h"

struct Node026B5F18 {
    u8 _pad0x134[0x134];
    be<u32> mNext0x134;
};

PAINTSPLASH_OFFSET(Node026B5F18, mNext0x134, 0x134);

static u32 followLinkedField_026B5F18(u8* self, u32 index, u32 limit)
{
    PAINTSPLASH_FUNC(0x026B5F18, u32, self, index, limit);
    u32 current = gabi::load<u32>(gabi::ea(self) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu) + 0x244u), step = 0u;
    if (current == 0u) {
        return current;
    }
    while (true) {
        if (step == limit) {
            return current;
        }
        current = gabi::at<Node026B5F18>(current)->mNext0x134;
        if (current == 0u) {
            return current;
        }
        ++step;
    }
}

VERIFY(0x026B5F18, followLinkedField_026B5F18);
