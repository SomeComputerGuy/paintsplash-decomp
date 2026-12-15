#include "paintsplash.h"
struct Table02418FD4 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};
struct Inner02418FD4 {
    u8 _pad0x8[0x8];
    gptr<Table02418FD4> mTable0x8;
};
struct Object02418FD4 {
    u8 _pad0x8[0x8];
    gptr<Inner02418FD4> mInner0x8;
};
PAINTSPLASH_OFFSET(Object02418FD4, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02418FD4, mTable0x8, 0x8);
PAINTSPLASH_OFFSET(Table02418FD4, mFunc0x24, 0x24);
static u32 dispatchVirtual0x24_02418FD4(Object02418FD4* self)
{
    PAINTSPLASH_FUNC(0x02418FD4, u32, self);
    Inner02418FD4* inner = self->mInner0x8;
    return gabi::call_ptr<u32>(inner->mTable0x8->mFunc0x24, gabi::at<Inner02418FD4>(gabi::ea(inner) - 0xCu));
}
VERIFY(0x02418FD4, dispatchVirtual0x24_02418FD4);
