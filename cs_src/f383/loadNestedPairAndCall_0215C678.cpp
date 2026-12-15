#include "paintsplash.h"

struct Node0215C678 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

struct Inner0215C678 {
    u8 _pad0x80[0x80];
    gptr<struct Result0215C678> mField0x80;
};

struct Result0215C678 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
    be<u32> mField0x1FC;
};

struct Self0215C678 {
    u8 _pad0x1E8[0x1E8];
    gptr<Inner0215C678> mField0x1E8;
};

struct Local0215C678 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Node0215C678, mField0x1, 1);
PAINTSPLASH_OFFSET(Inner0215C678, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Result0215C678, mField0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Result0215C678, mField0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(Self0215C678, mField0x1E8, 0x1E8);

static void loadNestedPairAndCall_0215C678(Self0215C678* self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x0215C678, void, self, argR4, argR5);
    u32 chained = gabi::call<u32>(0x02414A40, gabi::at<Node0215C678>(gabi::ea(self) + 0x530u)); Node0215C678* node = gabi::call<Node0215C678*>(0x02134AD0, chained); if (node->mField0x1 == 0u) return; Inner0215C678* inner = self->mField0x1E8.get(); Result0215C678* result = gabi::call<Result0215C678*>(0x02159148, inner->mField0x80.get(), 0u); gabi::Local<Local0215C678> local; local->mField0x0 = result->mField0x1F8; local->mField0x4 = result->mField0x1FC; local->mField0x8 = 0u; local->mField0xC = 0u; gabi::call<void>(0x021646D0, node, local.get(), argR4, argR5);
}

VERIFY(0x0215C678, loadNestedPairAndCall_0215C678);
