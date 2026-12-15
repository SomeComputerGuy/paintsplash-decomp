#include "paintsplash.h"

struct Unused025E60D8 {
    u8 _opaque;
};
struct Arg025E60D8 {
    u8 _opaque;
};
struct Vtable025E60D8 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};
struct Inner025E60D8 {
    u8 _pad0xA0[0xA0];
    gptr<Vtable025E60D8> mVtable0xA0;
};
PAINTSPLASH_OFFSET(Vtable025E60D8, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Inner025E60D8, mVtable0xA0, 0xA0);
static u32 callVirtual0x34025E60D8(Unused025E60D8* unused, Arg025E60D8* arg)
{
    PAINTSPLASH_FUNC(0x025E60D8, u32, unused, arg);
    if (gabi::call<Inner025E60D8*>(0x025E4604, arg) == nullptr) {
        return 0;
    }
    Inner025E60D8* inner = gabi::call<Inner025E60D8*>(0x025E4604, arg);
    return gabi::call_ptr<u32>(inner->mVtable0xA0->mFunc0x34, inner);
}
VERIFY(0x025E60D8, callVirtual0x34025E60D8);
