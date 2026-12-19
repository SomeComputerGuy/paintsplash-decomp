#include "paintsplash.h"
#include "g_globals.h"

struct Holder024D50D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024D50D4, mField0x14, 0x14);

struct VTable024D50D4 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

struct Object024D50D4 {
    u8 _pad0x4[4];
    gptr<VTable024D50D4> mField0x4;
};

PAINTSPLASH_OFFSET(VTable024D50D4, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object024D50D4, mField0x4, 4);

static Holder024D50D4* callChainedVirtual_024D50D4(u32 arg0x3)
{
    PAINTSPLASH_FUNC(0x024D50D4, Holder024D50D4*, arg0x3);
    u32 first = gabi::call<u32>(0x02414A40u, arg0x3);
    u32 second = gabi::call<u32>(0x021348B0u, first);
    Object024D50D4* object = gabi::at<Object024D50D4>(second);
    u32 func = object->mField0x4->mField0x64;
    gabi::call_ptr<void>(func, object);
    Holder024D50D4* holder = gabi::at<Holder024D50D4>(gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    holder->mField0x14 = 1u;
    return holder;
}
VERIFY(0x024D50D4, callChainedVirtual_024D50D4);
