#include "paintsplash.h"

struct FnOwner02370F7C {
    u8 _pad0xC[0xC];
    be<u32> mFn0xC;
};

struct Elem02370F7C {
    u8 _pad0x1C[0x1C];
    be<u32> mOwner0x1C;
};

struct Obj02370F7C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    be<u32> mElems0x30;
    be<u32> mElems0x34;
    be<u32> mElems0x38;
};

PAINTSPLASH_OFFSET(FnOwner02370F7C, mFn0xC, 0xC);
PAINTSPLASH_OFFSET(Elem02370F7C, mOwner0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj02370F7C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Obj02370F7C, mElems0x30, 0x30);

static void destroy02370F7C(Obj02370F7C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02370F7C, void, self, flags);
    if (!self) {
        return;
    }
    for (u32 i = 0u; i < 3u; i++) {
        u32 elemAddr = gabi::load<u32>(gabi::ea(self) + 0x30u + i * 4u);
        Elem02370F7C* elem = gabi::at<Elem02370F7C>(elemAddr);
        if (elem) {
            FnOwner02370F7C* owner = gabi::at<FnOwner02370F7C>(elem->mOwner0x1C.get());
            gabi::call_ptr<void>(owner->mFn0xC.get(), elem, 3u);
        }
    }
    if (self->mField0x2C.get() != 0u) {
        gabi::call<void>(0x0241406C, self->mField0x2C.get());
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02370F7C, destroy02370F7C);
