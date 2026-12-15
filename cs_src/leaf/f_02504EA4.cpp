#include "paintsplash.h"

struct Target02504EA4 {
    u8 _pad[0x78];
    be<f32> mValue;
};

struct Inner02504EA4 {
    be<u32> mValue0x00;
};

struct Holder02504EA4 {
    u8 _pad0x180[0x180];
    be<u32> mArray0x180;
    u8 _pad0x184[0x18];
    be<u32> mIndex0x19C;
};

struct Node02504EA4 {
    u8 _pad0x164[0x164];
    gptr<Target02504EA4> mTarget0x164;
    u8 _pad0x168[0x54];
    gptr<Inner02504EA4> mInner0x1BC;
};

struct Mid02504EA4 {
    u8 _pad0x04[0x04];
    gptr<Node02504EA4> mNode0x04;
};

struct Root02504EA4 {
    u8 _pad0x188[0x188];
    gptr<Mid02504EA4> mMid0x188;
};

PAINTSPLASH_OFFSET(Holder02504EA4, mArray0x180, 0x180);
PAINTSPLASH_OFFSET(Holder02504EA4, mIndex0x19C, 0x19C);
PAINTSPLASH_OFFSET(Node02504EA4, mTarget0x164, 0x164);
PAINTSPLASH_OFFSET(Node02504EA4, mInner0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(Mid02504EA4, mNode0x04, 0x04);
PAINTSPLASH_OFFSET(Root02504EA4, mMid0x188, 0x188);
PAINTSPLASH_OFFSET(Inner02504EA4, mValue0x00, 0x00);
PAINTSPLASH_OFFSET(Target02504EA4, mValue, 0x78);

static f32 f_02504EA4()
{
    PAINTSPLASH_FUNC(0x02504EA4, f32);
    Root02504EA4* root = gabi::at<Root02504EA4>(*gabi::at<be<u32>>(((0x100B5EECu >> 1u) << 1u)));
    Mid02504EA4* mid = root->mMid0x188.get();
    Node02504EA4* node = mid->mNode0x04.get();
    Target02504EA4* target;
    if (node->mInner0x1BC->mValue0x00 == 0) {
        target = node->mTarget0x164.get();
    } else {
        Holder02504EA4* holder = gabi::at<Holder02504EA4>(node->mInner0x1BC->mValue0x00);
        u32 chosen = *gabi::at<be<u32>>(holder->mArray0x180 + ((holder->mIndex0x19C << 2) & 0xFFFFFFFCu));
        target = gabi::at<Node02504EA4>(chosen)->mTarget0x164.get();
    }
    return target->mValue;
}

VERIFY(0x02504EA4, f_02504EA4);
