#include "paintsplash.h"

struct TreeNode026A109C {
    be<u32> mKey;
    be<u16> mChildA;
    be<u16> mChildB;
    be<u32> mCount;
};

struct TreeRoot026A109C {
    u8 _pad0x8[0x8];
    be<u32> mFirstKey;
    be<u16> mFirstChild;
};

PAINTSPLASH_OFFSET(TreeNode026A109C, mChildB, 0x6);
PAINTSPLASH_OFFSET(TreeNode026A109C, mCount, 0x8);
PAINTSPLASH_OFFSET(TreeRoot026A109C, mFirstKey, 0x8);

static TreeNode026A109C* findNodeByKey_026A109C(TreeRoot026A109C* root, u32 text, u32 key)
{
    PAINTSPLASH_FUNC(0x026A109C, TreeNode026A109C*, root, text, key);
    u32 base = gabi::ea(root) + 0x8;
    u32 nodeOff;
    u32 nodeEa;
    u32 nodeVal;
    u32 res;
    u32 curVal;
    u32 childOff;
    u32 nextVal;
    u32 count;
    u32 dataEa;
    u32 aPtr;
    u32 bPtr;
    u8 ca;
    u8 cb;
    (nodeOff = ((u32)gabi::load<u16>(gabi::ea(root) + 0xC) << 4) & 0xFFFFFFF0u, nodeEa = base + nodeOff, nodeVal = gabi::load<u32>(nodeEa));
    if (root->mFirstKey.get() > nodeVal) {
        while (true) {
            (res = gabi::call<u32>(0x026A07DC, text, key, nodeVal), curVal = gabi::load<u32>(nodeEa), childOff = ((u32)gabi::load<u16>(nodeEa + ((res == 0) ? 0x4u : 0x6u)) << 4) & 0xFFFFFFF0u, nextVal = gabi::load<u32>(base + childOff), nodeEa = base + childOff, nodeVal = nextVal);
            if (!(curVal > nextVal)) {
                break;
            }
        }
    }
    (count = gabi::load<u32>(nodeEa + 0x8));
    if ((s32)count == 0) {
        return nullptr;
    }
    (dataEa = nodeEa + 0x8);
    if (gabi::load<u32>(dataEa + count - 4) != key) {
        return nullptr;
    }
    (aPtr = dataEa + count, bPtr = text);
    while (true) {
        (ca = gabi::load<u8>(aPtr), cb = gabi::load<u8>(bPtr));
        (aPtr++, bPtr++);
        if (ca != cb) {
            return nullptr;
        }
        if (ca == 0) {
            return gabi::at<TreeNode026A109C>(nodeEa);
        }
    }
}

VERIFY(0x026A109C, findNodeByKey_026A109C);
