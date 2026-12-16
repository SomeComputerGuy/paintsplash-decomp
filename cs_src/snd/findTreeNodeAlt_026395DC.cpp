#include "paintsplash.h"

struct KeyPtr026395DC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(KeyPtr026395DC, mField0x0, 0x0);

struct TreeNode026395DC {
    be<u32> mLeft0x0;
    be<u32> mField0x4;
    be<u32> mRight0x8;
    be<u32> mKey0xC;
    u8 _pad0x10[0x39 - 0x10];
    be<u8> mFlag0x39;
};

struct TreeRoot026395DC {
    u8 _pad0x0[0x4];
    gptr<TreeNode026395DC> mChild;
};

PAINTSPLASH_OFFSET(TreeNode026395DC, mLeft0x0, 0x0);
PAINTSPLASH_OFFSET(TreeNode026395DC, mRight0x8, 0x8);
PAINTSPLASH_OFFSET(TreeNode026395DC, mKey0xC, 0xC);
PAINTSPLASH_OFFSET(TreeNode026395DC, mFlag0x39, 0x39);
PAINTSPLASH_OFFSET(TreeRoot026395DC, mChild, 0x4);

static TreeNode026395DC* findTreeNodeAlt_026395DC(TreeRoot026395DC* root, KeyPtr026395DC* keyPtr)
{
    PAINTSPLASH_FUNC(0x026395DC, TreeNode026395DC*, root, keyPtr);
    TreeNode026395DC* result = root->mChild.get();
    TreeNode026395DC* node = gabi::at<TreeNode026395DC>(gabi::load<u32>(gabi::ea(result) + 4u));
    if (node->mFlag0x39.get() != 0)
        return result;
    u32 key = keyPtr->mField0x0;
    for (;;) {
        if (node->mKey0xC.get() < key) {
            node = gabi::at<TreeNode026395DC>(node->mRight0x8.get());
            if (node->mFlag0x39.get() != 0)
                return result;
        } else {
            result = node;
            node = gabi::at<TreeNode026395DC>(node->mLeft0x0.get());
            if (node->mFlag0x39.get() == 0)
                continue;
            return result;
        }
    }
}

VERIFY(0x026395DC, findTreeNodeAlt_026395DC);
