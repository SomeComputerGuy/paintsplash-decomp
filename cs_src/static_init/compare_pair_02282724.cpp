#include "paintsplash.h"
#include "g_globals.h"

struct Node_02282724 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x28[0x0C];
    be<u32> mField0x28;
};

static s32 comparePair_02282724(Node_02282724* self, Node_02282724* other, s32 mode)
{
    PAINTSPLASH_FUNC(0x02282724, s32, self, other, mode);
    Node_02282724* first = gabi::call<Node_02282724*>(0x02261E6C, other);
    if ((first->mField0x28 & 2u) == 0) {
        return -1;
    }
    if (mode == -1) {
        return -1;
    }
    Node_02282724* second = gabi::call<Node_02282724*>(0x02261E6C, self);
    if ((second->mField0x18 & 1u) != 0) {
        return -1;
    }
    if (gabi::call<s32>(0x0231D494, self) == 0) {
        f32 selfLow = gabi::call<f32>(0x02265134, self);
        f32 selfHigh = (selfLow, gabi::call<f32>(0x0225D490, self));
        f32 otherLow = (selfHigh, gabi::call<f32>(0x02265134, other));
        f32 otherHigh = (otherLow, gabi::call<f32>(0x0225D490, other));
        f32 selfSum = (otherHigh, gabi::fadds_ppc(selfLow, selfHigh));
        f32 otherSum = (selfSum, gabi::fadds_ppc(otherLow, otherHigh));
        if (selfSum < otherSum) {
            return (mode == 1) ? 8 : -1;
        }
        Node_02282724* third = gabi::call<Node_02282724*>(0x02261E6C, other);
        if ((third->mField0x28 & 0x4000u) == 0) {
            return -1;
        }
        return 7;
    }
    f32 selfValue = gabi::call<f32>(0x02265134, self);
    f32 otherValue = (selfValue = gabi::fsubs_ppc(selfValue, g_1002AD18.get()), gabi::call<f32>(0x02265134, other));
    if (selfValue < otherValue) {
        return -1;
    }
    return 7;
}

VERIFY(0x02282724, comparePair_02282724);
