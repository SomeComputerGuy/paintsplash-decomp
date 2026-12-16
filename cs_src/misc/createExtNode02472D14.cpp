#include "paintsplash.h"

struct SubValues02472D14 {
    be<u32> mValues[8];
};

struct Node02472D14 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    SubValues02472D14 mSub;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mNext;
};

PAINTSPLASH_OFFSET(Node02472D14, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Node02472D14, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Node02472D14, mSub, 0x08);
PAINTSPLASH_OFFSET(Node02472D14, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Node02472D14, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Node02472D14, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Node02472D14, mNext, 0x34);
PAINTSPLASH_SIZE(Node02472D14, 0x38);
PAINTSPLASH_SIZE(SubValues02472D14, 0x20);

static Node02472D14* createExtNode02472D14(Node02472D14* obj, u32 field0x00, u32 field0x04, SubValues02472D14* values, u32 field0x28, u32 field0x2C, u32 field0x30)
{
    PAINTSPLASH_FUNC(0x02472D14, Node02472D14*, obj, field0x00, field0x04, values, field0x28, field0x2C, field0x30);
    if (obj == nullptr) {
        obj = gabi::at<Node02472D14>(gabi::call<u32>(0x02413DAC, 0x38u));
        if (obj == nullptr)
            return nullptr;
    }
    u32 subAddress = gabi::ea(obj) + 0x08u;
    if (subAddress == 0u)
        subAddress = gabi::call<u32>(0x02413DAC, 0x20u);
    if (subAddress != 0u) {
        for (u32 i = 0; i < 0x19u; i++) {
            *gabi::at<be<u8>>(subAddress + i) = 0;
        }
        *gabi::at<be<u8>>(subAddress + 0x1Cu) = 0;
    }
    be<u32>* head = gabi::at<be<u32>>(0x100B33B4u);
    obj->mNext = *head,
    *head = gabi::ea(obj),
    obj->mField0x00 = field0x00,
    obj->mField0x04 = field0x04,
    obj->mSub.mValues[0] = values->mValues[0],
    obj->mSub.mValues[1] = values->mValues[1],
    obj->mSub.mValues[2] = values->mValues[2],
    obj->mSub.mValues[3] = values->mValues[3],
    obj->mSub.mValues[4] = values->mValues[4],
    obj->mSub.mValues[5] = values->mValues[5],
    obj->mSub.mValues[6] = values->mValues[6],
    obj->mSub.mValues[7] = values->mValues[7],
    obj->mField0x28 = field0x28,
    obj->mField0x2C = field0x2C,
    obj->mField0x30 = field0x30;
    return obj;
}

VERIFY(0x02472D14, createExtNode02472D14);
