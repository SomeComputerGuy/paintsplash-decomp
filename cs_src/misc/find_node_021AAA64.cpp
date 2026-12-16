#include "paintsplash.h"

struct FindNode021AAA64 {
    gptr<FindNode021AAA64> mChild0x0;
    gptr<FindNode021AAA64> mField0x4;
    gptr<FindNode021AAA64> mNext0x8;
    be<u32> mKey0xC;
    u8 _pad0x10[0x5];
    be<u8> mFlag0x15;
};

struct FindNodeSelf021AAA64 {
    u8 _pad0x4[0x4];
    gptr<FindNode021AAA64> mFirst0x4;
};

PAINTSPLASH_OFFSET(FindNode021AAA64, mChild0x0, 0x0);
PAINTSPLASH_OFFSET(FindNode021AAA64, mNext0x8, 0x8);
PAINTSPLASH_OFFSET(FindNode021AAA64, mKey0xC, 0xC);
PAINTSPLASH_OFFSET(FindNode021AAA64, mFlag0x15, 0x15);
PAINTSPLASH_OFFSET(FindNodeSelf021AAA64, mFirst0x4, 0x4);

static FindNode021AAA64* findNode_021AAA64(FindNodeSelf021AAA64* self, be<u32>* targetKey)
{
    PAINTSPLASH_FUNC(0x021AAA64, FindNode021AAA64*, self, targetKey);
    FindNode021AAA64* result = self->mFirst0x4.get();
    FindNode021AAA64* node = result->mField0x4.get();
    if (node->mFlag0x15 == 0) {
        u32 target = *targetKey;
        while (true) {
            if ((u32)node->mKey0xC >= target) {
                result = node;
                node = node->mChild0x0.get();
            } else {
                node = node->mNext0x8.get();
            }
            if (node->mFlag0x15 != 0) {
                return result;
            }
        }
    }
    return result;
}

VERIFY(0x021AAA64, findNode_021AAA64);
