#include "paintsplash.h"

struct Unused025E61A8 {
    u8 _opaque;
};
struct Arg025E61A8 {
    u8 _opaque;
};
struct Vtable025E61A8 {
    u8 _pad0x54[0x54];
    be<u32> mFunc0x54;
};
struct Inner025E61A8 {
    u8 _pad0xA0[0xA0];
    gptr<Vtable025E61A8> mVtable0xA0;
};
PAINTSPLASH_OFFSET(Vtable025E61A8, mFunc0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025E61A8, mVtable0xA0, 0xA0);
static u32 callVirtual0x54025E61A8(Unused025E61A8* unused, Arg025E61A8* arg)
{
    PAINTSPLASH_FUNC(0x025E61A8, u32, unused, arg);
    if (gabi::call<Inner025E61A8*>(0x025E4604, arg) == nullptr) {
        return 0;
    }
    Inner025E61A8* inner = gabi::call<Inner025E61A8*>(0x025E4604, arg);
    return gabi::call_ptr<u32>(inner->mVtable0xA0->mFunc0x54, inner);
}
VERIFY(0x025E61A8, callVirtual0x54025E61A8);
