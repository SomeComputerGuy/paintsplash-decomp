#include "paintsplash.h"

struct Vtable0228910C {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Self0228910C {
    gptr<Vtable0228910C> mVtable;
};

PAINTSPLASH_OFFSET(Vtable0228910C, mFunc0x14, 0x14);

static void copyWordsAndCallVirtual0x14_0228910C(Self0228910C* self, u8* dst, u8* src)
{
    PAINTSPLASH_FUNC(0x0228910C, void, self, dst, src);
    be<u32>* d = gabi::at<be<u32>>(gabi::ea(dst) + 0x10);
    for (u32 i = 0; i < 12; ++i) {
        d[i] = gabi::at<be<u32>>(gabi::ea(src) + i * 4)->get();
    }
    gabi::tail_ptr<void>(self->mVtable->mFunc0x14, self, dst, gabi::at<u8>(gabi::ea(dst) + 0x3C));
}

VERIFY(0x0228910C, copyWordsAndCallVirtual0x14_0228910C);
