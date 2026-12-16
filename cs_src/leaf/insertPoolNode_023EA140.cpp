#include "paintsplash.h"

struct PoolNode023EA140 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u8> mField0x0C;
    be<u8> mField0x0D;
};

struct Pool023EA140 {
    u8 _pad0x04[0x04];
    be<u32> mItems0x04;
    u8 _pad0x08[0x04];
    be<u32> mIndex0x0C;
};

PAINTSPLASH_OFFSET(PoolNode023EA140, mField0x00, 0x00);
PAINTSPLASH_OFFSET(PoolNode023EA140, mField0x04, 0x04);
PAINTSPLASH_OFFSET(PoolNode023EA140, mField0x08, 0x08);
PAINTSPLASH_OFFSET(PoolNode023EA140, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(PoolNode023EA140, mField0x0D, 0x0D);
PAINTSPLASH_OFFSET(Pool023EA140, mItems0x04, 0x04);
PAINTSPLASH_OFFSET(Pool023EA140, mIndex0x0C, 0x0C);

static void insertPoolNode_023EA140(PoolNode023EA140* node, u32 field0x08, Pool023EA140* pool, u32 field0x00, u32 field0x0C, u32 field0x0D)
{
    PAINTSPLASH_FUNC(0x023EA140, void, node, field0x08, pool, field0x00, field0x0C, field0x0D);
    if (node == nullptr) {
        node = gabi::call<PoolNode023EA140*>(0x02413DAC, 0x10u);
        if (node == nullptr) return;
    }
    node->mField0x0C = (u8)field0x0C, node->mField0x0D = (u8)field0x0D, node->mField0x04 = 0x10041258u, node->mField0x08 = field0x08, node->mField0x00 = field0x00;
    u32 index = pool->mIndex0x0C;
    pool->mIndex0x0C = index + 1u;
    gabi::store<u32>(pool->mItems0x04 + (index << 2), gabi::ea(node));
}

VERIFY(0x023EA140, insertPoolNode_023EA140);
