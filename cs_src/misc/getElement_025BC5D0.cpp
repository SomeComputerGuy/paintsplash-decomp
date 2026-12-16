#include "paintsplash.h"

struct VTable025BC5D0 {
    u8 _pad0xD4[0xD4];
    gfn mFunc0xD4;
};

struct Returned025BC5D0 {
    u8 _pad0xC[0xC];
    gptr<VTable025BC5D0> mVTable0xC;
};

struct Elem025BC5D0 {
    u8 _pad0x230[0x230];
    be<u32> mField0x230;
    be<u32> mField0x234;
};

PAINTSPLASH_OFFSET(VTable025BC5D0, mFunc0xD4, 0xD4);
PAINTSPLASH_OFFSET(Returned025BC5D0, mVTable0xC, 0xC);
PAINTSPLASH_OFFSET(Elem025BC5D0, mField0x230, 0x230);
PAINTSPLASH_OFFSET(Elem025BC5D0, mField0x234, 0x234);

static u32 getElement025BC5D0(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x025BC5D0, u32, base, index);
    Elem025BC5D0* element = gabi::at<Elem025BC5D0>(gabi::ea(base) + index * 0x28u);
    u32 first = element->mField0x230; u32 second = element->mField0x234;
    if ((first | second) == 0) {
        return 0;
    }
    u32 innerAddress = gabi::ea(element) + 0x230u;
    if (gabi::call<u32>(0x02414A40, innerAddress) == 0) {
        return 0;
    }
    Returned025BC5D0* returned = gabi::call<Returned025BC5D0*>(0x02414A40, innerAddress);
    return gabi::call_ptr<u32>(returned->mVTable0xC->mFunc0xD4.get(), returned);
}

VERIFY(0x025BC5D0, getElement025BC5D0);
