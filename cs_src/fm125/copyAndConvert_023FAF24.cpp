#include "paintsplash.h"

struct Obj023FAF24 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Obj023FAF24, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj023FAF24, mField0x24, 0x24);

struct Frame023FAF24 {
    u8 _pad0x8[0x8];
    be<u32> mTemp;
};

PAINTSPLASH_OFFSET(Frame023FAF24, mTemp, 0x8);

static void copyAndConvert_023FAF24(Obj023FAF24* src, Obj023FAF24* dst, u32* holder)
{
    PAINTSPLASH_FUNC(0x023FAF24, void, src, dst, holder);
    gabi::FrameLocal<be<u32>> temp(offsetof(Frame023FAF24, mTemp));
    *temp = gabi::load<u32>(gabi::ea(holder));
    dst->mField0x8 = src->mField0x8;
    dst->mField0xC = src->mField0xC;
    dst->mField0x10 = src->mField0x10;
    dst->mField0x14 = src->mField0x14;
    dst->mField0x18 = src->mField0x18;
    dst->mField0x1C = src->mField0x1C;
    dst->mField0x20 = src->mField0x20;
    dst->mField0x24 = src->mField0x24;
    gabi::call<void>(0x02400B94, dst, temp.get());
}

VERIFY(0x023FAF24, copyAndConvert_023FAF24);
