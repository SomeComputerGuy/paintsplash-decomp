#include "paintsplash.h"

struct Pair025C5F68 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct ChainNode025C5F68 {
    u8 _pad0x24[0x24];
    gptr<ChainNode025C5F68> mNext;
};

struct ChainOwner025C5F68 {
    u8 _pad0x25C[0x25C];
    gptr<ChainNode025C5F68> mHeadHolder;
};

PAINTSPLASH_OFFSET(Pair025C5F68, mSecond, 0x4);
PAINTSPLASH_OFFSET(ChainNode025C5F68, mNext, 0x24);
PAINTSPLASH_OFFSET(ChainOwner025C5F68, mHeadHolder, 0x25C);

static Pair32 findFirstPair_025C5F68(ChainOwner025C5F68* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x025C5F68, Pair32, self, arg4, arg5);
    u32 converted;
    u32 res;
    Pair32 result;
    ChainNode025C5F68* node = *gabi::at<gptr<ChainNode025C5F68>>(gabi::ea(self->mHeadHolder.get()));
    if (gabi::ea(node) != 0) {
        while (true) {
            (converted = gabi::call<u32>(0x02414A40, arg5), res = gabi::call<u32>(0x025D3864, node, arg4, converted));
            if (res != 0) {
                gabi::Local<Pair025C5F68> tempPair;
                (tempPair->mFirst = 0, tempPair->mSecond = 0, gabi::call<void>(0x02414A6C, tempPair.get(), res), result.r3 = tempPair->mFirst.get(), result.r4 = tempPair->mSecond.get());
                return result;
            }
            node = node->mNext.get();
            if (gabi::ea(node) == 0) {
                break;
            }
        }
    }
    return Pair32{0, 0};
}

VERIFY(0x025C5F68, findFirstPair_025C5F68);
