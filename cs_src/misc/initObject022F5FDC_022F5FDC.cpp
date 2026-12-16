#include "paintsplash.h"

struct TailPair022F5FDC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Obj022F5FDC {
    u8 _pad0x8880[0x8880];
    TailPair022F5FDC mTail0x8880;
};

PAINTSPLASH_OFFSET(Obj022F5FDC, mTail0x8880, 0x8880);

static Obj022F5FDC* initObject022F5FDC(Obj022F5FDC* self)
{
    PAINTSPLASH_FUNC(0x022F5FDC, Obj022F5FDC*, self);
    if (self == nullptr) {
        self = gabi::call<Obj022F5FDC*>(0x02413DAC, 0x8888u);
        if (self == nullptr)
            return self;
    }
    gabi::call<void>(0x0274D65C, self, 0x8880u);
    u32 tailAddress = gabi::ea(self) + 0x8880u;
    TailPair022F5FDC* tail = gabi::at<TailPair022F5FDC>(tailAddress);
    if (tail == nullptr)
        tail = gabi::call<TailPair022F5FDC*>(0x02413DAC, 8u);
    tail->mField0x0 = 0, tail->mField0x4 = 0, gabi::at<TailPair022F5FDC>(tailAddress)->mField0x0 = 0, gabi::at<TailPair022F5FDC>(tailAddress)->mField0x4 = 0;
    return self;
}

VERIFY(0x022F5FDC, initObject022F5FDC);
