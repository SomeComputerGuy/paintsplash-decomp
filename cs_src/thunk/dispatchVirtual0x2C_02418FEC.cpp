#include "paintsplash.h"
struct Table02418FEC {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};
struct Inner02418FEC {
    u8 _pad0x8[0x8];
    gptr<Table02418FEC> mTable0x8;
};
struct Object02418FEC {
    u8 _pad0x8[0x8];
    gptr<Inner02418FEC> mInner0x8;
};
PAINTSPLASH_OFFSET(Object02418FEC, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02418FEC, mTable0x8, 0x8);
PAINTSPLASH_OFFSET(Table02418FEC, mFunc0x2C, 0x2C);
static u32 dispatchVirtual0x2C_02418FEC(Object02418FEC* self)
{
    PAINTSPLASH_FUNC(0x02418FEC, u32, self);
    Inner02418FEC* inner = self->mInner0x8;
    return gabi::call_ptr<u32>(inner->mTable0x8->mFunc0x2C, gabi::at<Inner02418FEC>(gabi::ea(inner) - 0xCu));
}
VERIFY(0x02418FEC, dispatchVirtual0x2C_02418FEC);
