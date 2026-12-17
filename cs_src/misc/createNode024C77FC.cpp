#include "paintsplash.h"

struct SubValues024C77FC {
    be<u32> mValues[8];
};

struct Node024C77FC {
    be<u32> mField0x00;
    SubValues024C77FC mSub;
    be<u32> mField0x24;
    be<u32> mNext;
};

PAINTSPLASH_OFFSET(Node024C77FC, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Node024C77FC, mSub, 0x04);
PAINTSPLASH_OFFSET(Node024C77FC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Node024C77FC, mNext, 0x28);
PAINTSPLASH_SIZE(Node024C77FC, 0x2C);
PAINTSPLASH_SIZE(SubValues024C77FC, 0x20);

static Node024C77FC* createNode024C77FC(Node024C77FC* obj, u32 field0x00, SubValues024C77FC* values, u32 field0x24)
{
    PAINTSPLASH_FUNC(0x024C77FC, Node024C77FC*, obj, field0x00, values, field0x24);
    if (obj == nullptr) {
        obj = gabi::at<Node024C77FC>(gabi::call<u32>(0x02413DAC, 0x2Cu));
        if (obj == nullptr)
            return nullptr;
    }
    u32 subAddress = gabi::ea(obj) + 0x04u;
    if (subAddress == 0u)
        subAddress = gabi::call<u32>(0x02413DAC, 0x20u);
    if (subAddress != 0u) {
        for (u32 i = 0; i < 0x19u; i++)
            *gabi::at<be<u8>>(subAddress + i) = 0;
        *gabi::at<be<u8>>(subAddress + 0x1Cu) = 0;
    }
    be<u32>* head = gabi::at<be<u32>>(0x100B33A8u);
    obj->mNext = *head;
    *head = gabi::ea(obj);
    obj->mField0x00 = field0x00;
    obj->mSub.mValues[0] = values->mValues[0];
    obj->mSub.mValues[1] = values->mValues[1];
    obj->mSub.mValues[2] = values->mValues[2];
    obj->mSub.mValues[3] = values->mValues[3];
    obj->mSub.mValues[4] = values->mValues[4];
    obj->mSub.mValues[5] = values->mValues[5];
    obj->mSub.mValues[6] = values->mValues[6];
    obj->mSub.mValues[7] = values->mValues[7];
    obj->mField0x24 = field0x24;
    return obj;
}

VERIFY(0x024C77FC, createNode024C77FC);
