#include "paintsplash.h"

struct VTable025BCCE0 {
    u8 _pad0xD4[0xD4];
    gfn mFunc0xD4;
};

struct Returned025BCCE0 {
    u8 _pad0xC[0xC];
    gptr<VTable025BCCE0> mVTable0xC;
};

struct Elem025BCCE0 {
    u8 _pad0x2A8[0x2A8];
    be<u32> mField0x2A8;
    be<u32> mField0x2AC;
};

PAINTSPLASH_OFFSET(VTable025BCCE0, mFunc0xD4, 0xD4);
PAINTSPLASH_OFFSET(Returned025BCCE0, mVTable0xC, 0xC);
PAINTSPLASH_OFFSET(Elem025BCCE0, mField0x2A8, 0x2A8);
PAINTSPLASH_OFFSET(Elem025BCCE0, mField0x2AC, 0x2AC);

static u32 getElement025BCCE0(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x025BCCE0, u32, base, index);
    Elem025BCCE0* element = gabi::at<Elem025BCCE0>(gabi::ea(base) + index * 0x28u);
    u32 first = element->mField0x2A8; u32 second = element->mField0x2AC;
    if ((first | second) == 0) {
        return 0;
    }
    u32 innerAddress = gabi::ea(element) + 0x2A8u;
    if (gabi::call<u32>(0x02414A40, innerAddress) == 0) {
        return 0;
    }
    Returned025BCCE0* returned = gabi::call<Returned025BCCE0*>(0x02414A40, innerAddress);
    return gabi::call_ptr<u32>(returned->mVTable0xC->mFunc0xD4.get(), returned);
}

VERIFY(0x025BCCE0, getElement025BCCE0);
