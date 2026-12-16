#include "paintsplash.h"

struct SumNode022F94CC {
    u8 _pad0x18[0x18];
    be<u32> mTable0x18;
};

struct SumHead022F94CC {
    gptr<SumNode022F94CC> mFirst;
};

struct SumSelf022F94CC {
    u8 _pad0x1C[0x1C];
    gptr<SumHead022F94CC> mFirstHead0x1C;
    gptr<SumHead022F94CC> mSecondHead0x20;
    u8 _pad0x3C[0x3C - 0x24];
    be<u32> mMode0x3C;
};

PAINTSPLASH_OFFSET(SumSelf022F94CC, mMode0x3C, 0x3C);
PAINTSPLASH_OFFSET(SumNode022F94CC, mTable0x18, 0x18);

static f32 sumEntries022F94CC(SumSelf022F94CC* self)
{
    PAINTSPLASH_FUNC(0x022F94CC, f32, self);
    f32 limit = *gabi::at<be<f32>>(0x10035028u);
    f32 total = limit;
    if (self->mMode0x3C == 0) {
        SumNode022F94CC* node = self->mFirstHead0x1C->mFirst.get();
        if (node == nullptr) {
            return total;
        }
        for (;;) {
            u32 functionAddress = *gabi::at<be<u32>>(node->mTable0x18.get() + 0x44u);
            f32 value = gabi::call_ptr<f32>(functionAddress, node);
            if (!(value > limit)) {
                return total;
            }
            total = gabi::fadds_ppc(total, value), node = gabi::at<SumNode022F94CC>(gabi::call<u32>(0x022F7884, gabi::ea(self) + 0x1Cu, node));
            if (node == nullptr) {
                return total;
            }
        }
    }
    SumNode022F94CC* node = self->mSecondHead0x20->mFirst.get();
    if (node == nullptr) {
        return total;
    }
    for (;;) {
        u32 functionAddress = *gabi::at<be<u32>>(node->mTable0x18.get() + 0x44u);
        f32 value = gabi::call_ptr<f32>(functionAddress, node);
        if (!(value > limit)) {
            return total;
        }
        total = gabi::fadds_ppc(total, value), node = gabi::at<SumNode022F94CC>(gabi::call<u32>(0x022F7894, gabi::ea(self) + 0x1Cu, node));
        if (node == nullptr) {
            return total;
        }
    }
}

VERIFY(0x022F94CC, sumEntries022F94CC);
