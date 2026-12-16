#include "paintsplash.h"

struct Pair021C780C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct PairWide021C780C {
    Pair021C780C mPair0x0;
    u8 _pad0x8[0x8];
};

struct Node021C780C {
    u8 _pad0xB4[0xB4];
    be<u32> mFunc0xB4;
};

struct Obj021C780C {
    u8 _pad0x88[0x88];
    be<u32> mFlags0x88;
    u8 _pad0x8C[0x98 - 0x8C];
    be<u32> mFirst0x98;
    be<u32> mSecond0x9C;
};

struct Self021C780C {
    u8 _pad0x24[0x24];
    gptr<Node021C780C> mNode0x24;
    u8 _pad0x28[0x9C - 0x28];
    be<u32> mState0x9C;
};

PAINTSPLASH_OFFSET(Node021C780C, mFunc0xB4, 0xB4);
PAINTSPLASH_OFFSET(Obj021C780C, mFlags0x88, 0x88);
PAINTSPLASH_OFFSET(Obj021C780C, mFirst0x98, 0x98);
PAINTSPLASH_OFFSET(Obj021C780C, mSecond0x9C, 0x9C);
PAINTSPLASH_OFFSET(Self021C780C, mNode0x24, 0x24);
PAINTSPLASH_OFFSET(Self021C780C, mState0x9C, 0x9C);

static void process021C780C(Self021C780C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021C780C, void, self, arg);
    if ((s32)self->mState0x9C == 0) {
        return;
    }
    gabi::call<void>(0x023583D0, self->mState0x9C.get(), arg);
    u32 objAddr = gabi::call_ptr<u32>(self->mNode0x24->mFunc0xB4.get(), self);
    Obj021C780C* obj = gabi::at<Obj021C780C>(objAddr);
    u32 flags = obj->mFlags0x88;
    if (((flags << 5) | (flags >> 27)) & 1u) {
        return;
    }
    u32 obj2Addr = gabi::call_ptr<u32>(self->mNode0x24->mFunc0xB4.get(), self);
    Obj021C780C* obj2 = gabi::at<Obj021C780C>(obj2Addr);
    gabi::FrameLocal<Pair021C780C> pair(sizeof(Pair021C780C));
    pair->mFirst0x0 = obj2->mFirst0x98, pair->mSecond0x4 = obj2->mSecond0x9C;
    if (gabi::call<s32>(0x02414A40, pair.get()) == 0) {
        return;
    }
    u32 obj3Addr = gabi::call_ptr<u32>(self->mNode0x24->mFunc0xB4.get(), self);
    Obj021C780C* obj3 = gabi::at<Obj021C780C>(obj3Addr);
    gabi::FrameLocal<Pair021C780C> pair2(sizeof(PairWide021C780C));
    s32 secondResult;
    pair2->mFirst0x0 = obj3->mFirst0x98, pair2->mSecond0x4 = obj3->mSecond0x9C,
    secondResult = gabi::call<s32>(0x02414A40, pair2.get());
    gabi::call<void>(0x025A56C8, secondResult, arg, 0u);
}

VERIFY(0x021C780C, process021C780C);
