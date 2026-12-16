#include "paintsplash.h"

struct Node02211A58 {
    be<u32> mKey0x0;
    u8 _pad0x4[0x4];
    be<u32> mValue0x8;
};

PAINTSPLASH_OFFSET(Node02211A58, mKey0x0, 0x0);
PAINTSPLASH_OFFSET(Node02211A58, mValue0x8, 0x8);

static u32 sumMatchingValues_02211A58(u32 self)
{
    PAINTSPLASH_FUNC(0x02211A58, u32, self);
    u32 selfValue = self;
    u32 node = gabi::call<u32>(0x02211974, self);
    if (node == 0) {
        return 0;
    }
    u32 count = gabi::call<u32>(0x02211074, node); u32 sum = 0;
    if (count != 0) {
        u32 cursor = node - 12u;
        for (u32 index = 0; index < count; ++index) {
            cursor += 12u; Node02211A58* entry = gabi::at<Node02211A58>(cursor);
            if (entry->mKey0x0 < selfValue) {
                sum += entry->mValue0x8;
            }
        }
    }
    return sum;
}
VERIFY(0x02211A58, sumMatchingValues_02211A58);
