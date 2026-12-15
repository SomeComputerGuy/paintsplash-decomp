#include "paintsplash.h"

struct FuncHolder02250E90 {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct Target02250E90 {
    u8 _pad0x974[0x974];
    gptr<FuncHolder02250E90> mFuncs0x974;
};

struct A02250E90 {
    u8 _pad0xC[0xC];
    be<u32> mCount0xC;
    gfn mFunc0x10;
};

struct B02250E90 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(FuncHolder02250E90, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Target02250E90, mFuncs0x974, 0x974);
PAINTSPLASH_OFFSET(A02250E90, mCount0xC, 0xC);
PAINTSPLASH_OFFSET(A02250E90, mFunc0x10, 0x10);
PAINTSPLASH_OFFSET(B02250E90, mField0x4, 0x4);

static u32 release02250E90(A02250E90* a, B02250E90* b)
{
    PAINTSPLASH_FUNC(0x02250E90, u32, a, b);
    u32 targetAddr = (u32)b->mField0x4;
    if (targetAddr == 0u) {
        return gabi::ea(a);
    }
    Target02250E90* target = gabi::at<Target02250E90>(targetAddr);
    gabi::call_ptr<void>(a->mFunc0x10.get(), a, b);
    b->mField0x0 = 0u; b->mField0x4 = 0u;
    gabi::call<void>(0x02250E38, a, b);
    a->mCount0xC = (u32)a->mCount0xC - 1u;
    return gabi::call_ptr<u32>(target->mFuncs0x974->mFunc0x14.get(), target, 3u);
}

VERIFY(0x02250E90, release02250E90);
