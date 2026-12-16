#include "paintsplash.h"

struct Node021542E4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x14[0x18];
};

PAINTSPLASH_SIZE(Node021542E4, 0x2C);
PAINTSPLASH_OFFSET(Node021542E4, mField0x10, 0x10);

struct FuncHolder021542E4 {
    u8 _pad0x4C[0x4C];
    gfn mFunc0x4C;
};

PAINTSPLASH_OFFSET(FuncHolder021542E4, mFunc0x4C, 0x4C);

struct Result021542E4 {
    u8 _pad0x4[0x4];
    gptr<FuncHolder021542E4> mHolder0x4;
};

PAINTSPLASH_OFFSET(Result021542E4, mHolder0x4, 0x4);

struct ListHead021542E4 {
    u8 _pad0x4[0x4];
    gptr<Node021542E4> mFirst0x4;
};

PAINTSPLASH_OFFSET(ListHead021542E4, mFirst0x4, 0x4);

struct Self021542E4 {
    u8 _pad0x1E8[0x1E8];
    be<u32> mField0x1E8;
    u8 _pad0x70[0x70];
    gptr<ListHead021542E4> mList0x25C;
    u8 _pad0x8F8[0x8F8];
    be<u32> mField0xB58;
    u8 _pad0x3C[0x3C];
    be<u32> mCount0xB98;
};

PAINTSPLASH_OFFSET(Self021542E4, mField0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(Self021542E4, mList0x25C, 0x25C);
PAINTSPLASH_OFFSET(Self021542E4, mCount0xB98, 0xB98);

static void processNodeList_021542E4(Self021542E4* self)
{
    PAINTSPLASH_FUNC(0x021542E4, void, self);
    if (!self->mList0x25C.get()) return;
    self->mCount0xB98 = 0u; Node021542E4* firstNode = self->mList0x25C->mFirst0x4.get();
    u32 nodeAddress = gabi::ea(firstNode);
    u32 gateValue = 0u;
    while (true) {
        Node021542E4* node = gabi::at<Node021542E4>(nodeAddress);
        if (node->mField0x8.get() != 0u) {
            if ((s32)gateValue < 16) {
                u32 resultAddress = gabi::call<u32>(0x02152FA0u, 0u, self->mField0x1E8.get());
                Result021542E4* result = gabi::at<Result021542E4>(resultAddress);
                gabi::call_ptr<void>(result->mHolder0x4->mFunc0x4C.get(), result, node->mField0x8.get(), node);
                u32 accumulator = gabi::call<u32>(0x02413E40u, 8u, 4u, 0x6C697665u);
                if (accumulator != 0u) accumulator = gabi::call<u32>(0x02134D78u, accumulator, resultAddress);
                u32 count = self->mCount0xB98;
                u32 offset = ((count << 2) | (count >> 30)) & 0xFFFFFFFCu;
                gabi::store<u32>(gabi::ea(self) + 0xB58u + offset, accumulator);
                gateValue = self->mCount0xB98.get() + 1u;
                self->mCount0xB98 = gateValue;
            }
            nodeAddress += 0x2Cu;
            continue;
        }
        if (node->mField0x4.get() != 0u) {
            nodeAddress += 0x2Cu;
            continue;
        }
        if (node->mField0xC.get() != 0u) {
            nodeAddress += 0x2Cu;
            continue;
        }
        if (node->mField0x10.get() != 0u) {
            nodeAddress += 0x2Cu;
            continue;
        }
        break;
    }
}

VERIFY(0x021542E4, processNodeList_021542E4);
