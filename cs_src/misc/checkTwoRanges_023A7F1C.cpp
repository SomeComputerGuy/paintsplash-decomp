#include "paintsplash.h"

struct RangeResult023A7F1C {
    be<u32> mField0x0;
    u8 _pad0x4[0x10];
    be<u32> mField0x14;
};

struct RangeSub023A7F1C {
    u8 _pad0x0[0x1AC];
    be<f32> mField0x1AC;
    be<u32> mField0x1B0;
    be<u32> mField0x1B4;
    be<u32> mField0x1B8;
    u8 _pad0x1BC[4];
    be<u32> mField0x1C0;
    be<u32> mField0x1C4;
    be<u32> mField0x1C8;
};

struct RangeSelf023A7F1C {
    u8 _pad0x0[0xE0];
    gptr<RangeSub023A7F1C> mSub;
};

PAINTSPLASH_OFFSET(RangeSub023A7F1C, mField0x1AC, 0x1AC);
PAINTSPLASH_OFFSET(RangeSub023A7F1C, mField0x1B0, 0x1B0);
PAINTSPLASH_OFFSET(RangeSelf023A7F1C, mSub, 0xE0);

static u32 checkTwoRanges_023A7F1C(RangeSelf023A7F1C* self)
{
    PAINTSPLASH_FUNC(0x023A7F1C, u32, self);
    RangeSub023A7F1C* sub = self->mSub;
    f32 subField = (f32)sub->mField0x1AC;
    if (subField < *gabi::at<be<f32>>(0x1003F1A0u)) {
        u32 word = (u32)sub->mField0x1B0 | (u32)sub->mField0x1B4;
        u32 clz = word ? (u32)__builtin_clz(word) : 32;
        u32 rotated = (clz << 27) | (clz >> 5);
        rotated &= 0x07FFFFFFu;
        if (rotated == 0) {
            RangeResult023A7F1C* found = gabi::call<RangeResult023A7F1C*>(0x02414A40, gabi::at<u8>(gabi::ea(sub) + 0x1B0));
            if (found) {
                if ((u32)found->mField0x0) {
                    if ((u32)found->mField0x14 == (u32)sub->mField0x1B8) return 1;
                }
            }
            sub = self->mSub;
        }
        u32 word2 = (u32)sub->mField0x1C0 | (u32)sub->mField0x1C4;
        u32 clz2 = word2 ? (u32)__builtin_clz(word2) : 32;
        u32 rotated2 = (clz2 << 27) | (clz2 >> 5);
        rotated2 &= 0x07FFFFFFu;
        if (rotated2 == 0) {
            RangeResult023A7F1C* found2 = gabi::call<RangeResult023A7F1C*>(0x02414A40, gabi::at<u8>(gabi::ea(sub) + 0x1C0));
            if (found2) {
                if ((u32)found2->mField0x0) {
                    if ((u32)found2->mField0x14 == (u32)sub->mField0x1C8) return 1;
                }
            }
        }
    }
    return 0;
}

VERIFY(0x023A7F1C, checkTwoRanges_023A7F1C);
