#include "paintsplash.h"

struct KeyPtr02638E10 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(KeyPtr02638E10, mField0x0, 0x0);

struct TreeNode02638E10 {
    be<u32> mLeft0x0;
    be<u32> mField0x4;
    be<u32> mRight0x8;
    be<u32> mKey0xC;
    u8 _pad0x10[0x15 - 0x10];
    be<u8> mFlag0x15;
};

struct TreeRoot02638E10 {
    u8 _pad0x0[0x4];
    gptr<TreeNode02638E10> mChild;
};

PAINTSPLASH_OFFSET(TreeNode02638E10, mLeft0x0, 0x0);
PAINTSPLASH_OFFSET(TreeNode02638E10, mRight0x8, 0x8);
PAINTSPLASH_OFFSET(TreeNode02638E10, mKey0xC, 0xC);
PAINTSPLASH_OFFSET(TreeNode02638E10, mFlag0x15, 0x15);
PAINTSPLASH_OFFSET(TreeRoot02638E10, mChild, 0x4);

static TreeNode02638E10* findTreeNode_02638E10(TreeRoot02638E10* root, KeyPtr02638E10* keyPtr)
{
    PAINTSPLASH_FUNC(0x02638E10, TreeNode02638E10*, root, keyPtr);
    TreeNode02638E10* result = root->mChild.get();
    TreeNode02638E10* node = gabi::at<TreeNode02638E10>(gabi::load<u32>(gabi::ea(result) + 4u));
    if (node->mFlag0x15.get() != 0)
        return result;
    u32 key = keyPtr->mField0x0;
    for (;;) {
        if (node->mKey0xC.get() < key) {
            node = gabi::at<TreeNode02638E10>(node->mRight0x8.get());
            if (node->mFlag0x15.get() != 0)
                return result;
        } else {
            result = node;
            node = gabi::at<TreeNode02638E10>(node->mLeft0x0.get());
            if (node->mFlag0x15.get() == 0)
                continue;
            return result;
        }
    }
}

VERIFY(0x02638E10, findTreeNode_02638E10);
