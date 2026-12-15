#include "paintsplash.h"

struct Queue0243616C {
    u8 _opaque;
};

struct Self0243616C {
    u8 _pad0xB0[0xB0];
    gptr<Queue0243616C> mQueue0xB0;
    u8 _pad0xB4[0x1C8 - 0xB4];
    be<u32> mField0x1C8;
    be<u32> mField0x1CC;
};

PAINTSPLASH_OFFSET(Self0243616C, mQueue0xB0, 0xB0);
PAINTSPLASH_OFFSET(Self0243616C, mField0x1C8, 0x1C8);
PAINTSPLASH_OFFSET(Self0243616C, mField0x1CC, 0x1CC);

struct Arg0243616C {
    be<s32> mCount;
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Arg0243616C, mCount, 0x0);
PAINTSPLASH_OFFSET(Arg0243616C, mBase, 0x4);

struct Node0243616C {
    u8 _pad0x8[0x8];
    be<f64> mValue0x8;
    u8 _pad0x10[0x44 - 0x10];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Node0243616C, mValue0x8, 0x8);
PAINTSPLASH_OFFSET(Node0243616C, mField0x44, 0x44);

static u32 func_0243616C(Self0243616C* self, Arg0243616C* arg)
{
    PAINTSPLASH_FUNC(0x0243616C, u32, self, arg);
    s32 count = arg->mCount;
    if (count <= 0)
        return gabi::ea(self);
    f64 threshold = *gabi::at<be<f64>>(0x10046EF8u);
    u32 nextAddr = (threshold, (u32)arg->mBase);
    u32 result = gabi::ea(self);
    while (true) {
        Queue0243616C* queue = self->mQueue0xB0;
        u32 check = gabi::call<u32>(0x02435FF8u, queue);
        if (check != 0) {
            do {
                gabi::call<void>(0x02436008u, self, 1u);
                queue = self->mQueue0xB0;
                check = gabi::call<u32>(0x02435FF8u, queue);
            } while (check != 0);
        }
        Node0243616C* node = gabi::at<Node0243616C>(gabi::load<u32>(nextAddr));
        nextAddr += 4u;
        f64 nodeValue = node->mValue0x8;
        u32 nodeField = (nodeValue, (u32)node->mField0x44);
        u32 arg6;
        if (nodeValue < threshold) {
            arg6 = (u32)gabi::ftoi(nodeValue);
        } else {
            arg6 = (u32)gabi::ftoi(gabi::fsub_ppc(nodeValue, threshold)) + 0x80000000u;
        }
        u32 arg4 = ppc_divwu(nodeField - (u32)self->mField0x1C8, (u32)self->mField0x1CC);
        (result = gabi::call<u32>(0x024360D0u, queue, arg4, nodeField, arg6), count -= 1, 0u);
        if (count == 0)
            return result;
    }
}

VERIFY(0x0243616C, func_0243616C);
