#include "paintsplash.h"

struct Unused025E6210 {
    u8 _opaque;
};
struct Arg025E6210 {
    u8 _opaque;
};
struct Vtable025E6210 {
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0x4C;
};
struct Inner025E6210 {
    u8 _pad0xA0[0xA0];
    gptr<Vtable025E6210> mVtable0xA0;
};
PAINTSPLASH_OFFSET(Vtable025E6210, mFunc0x4C, 0x4C);
PAINTSPLASH_OFFSET(Inner025E6210, mVtable0xA0, 0xA0);
static u32 callVirtual0x4C025E6210(Unused025E6210* unused, Arg025E6210* arg)
{
    PAINTSPLASH_FUNC(0x025E6210, u32, unused, arg);
    if (gabi::call<Inner025E6210*>(0x025E4604, arg) == nullptr) {
        return 0;
    }
    Inner025E6210* inner = gabi::call<Inner025E6210*>(0x025E4604, arg);
    return gabi::call_ptr<u32>(inner->mVtable0xA0->mFunc0x4C, inner);
}
VERIFY(0x025E6210, callVirtual0x4C025E6210);
