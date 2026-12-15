#include "paintsplash.h"

struct Unused025E6140 {
    u8 _opaque;
};
struct Arg025E6140 {
    u8 _opaque;
};
struct Vtable025E6140 {
    u8 _pad0x3C[0x3C];
    be<u32> mFunc0x3C;
};
struct Inner025E6140 {
    u8 _pad0xA0[0xA0];
    gptr<Vtable025E6140> mVtable0xA0;
};
PAINTSPLASH_OFFSET(Vtable025E6140, mFunc0x3C, 0x3C);
PAINTSPLASH_OFFSET(Inner025E6140, mVtable0xA0, 0xA0);
static u32 callVirtual0x3C025E6140(Unused025E6140* unused, Arg025E6140* arg)
{
    PAINTSPLASH_FUNC(0x025E6140, u32, unused, arg);
    if (gabi::call<Inner025E6140*>(0x025E4604, arg) == nullptr) {
        return 0;
    }
    Inner025E6140* inner = gabi::call<Inner025E6140*>(0x025E4604, arg);
    return gabi::call_ptr<u32>(inner->mVtable0xA0->mFunc0x3C, inner);
}
VERIFY(0x025E6140, callVirtual0x3C025E6140);
