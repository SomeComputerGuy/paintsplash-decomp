#include "paintsplash.h"

struct Unused025E6070 {
    u8 _opaque;
};
struct Arg025E6070 {
    u8 _opaque;
};
struct Vtable025E6070 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};
struct Inner025E6070 {
    u8 _pad0xA0[0xA0];
    gptr<Vtable025E6070> mVtable0xA0;
};
PAINTSPLASH_OFFSET(Vtable025E6070, mFunc0x2C, 0x2C);
PAINTSPLASH_OFFSET(Inner025E6070, mVtable0xA0, 0xA0);
static u32 callVirtual0x2C025E6070(Unused025E6070* unused, Arg025E6070* arg)
{
    PAINTSPLASH_FUNC(0x025E6070, u32, unused, arg);
    if (gabi::call<Inner025E6070*>(0x025E4604, arg) == nullptr) {
        return 0;
    }
    Inner025E6070* inner = gabi::call<Inner025E6070*>(0x025E4604, arg);
    return gabi::call_ptr<u32>(inner->mVtable0xA0->mFunc0x2C, inner);
}
VERIFY(0x025E6070, callVirtual0x2C025E6070);
