#include "paintsplash.h"
struct Table02419004 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};
struct Inner02419004 {
    u8 _pad0x8[0x8];
    gptr<Table02419004> mTable0x8;
};
struct Object02419004 {
    u8 _pad0x8[0x8];
    gptr<Inner02419004> mInner0x8;
};
PAINTSPLASH_OFFSET(Object02419004, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02419004, mTable0x8, 0x8);
PAINTSPLASH_OFFSET(Table02419004, mFunc0x44, 0x44);
static u32 dispatchVirtual0x44_02419004(Object02419004* self)
{
    PAINTSPLASH_FUNC(0x02419004, u32, self);
    Inner02419004* inner = self->mInner0x8;
    return gabi::call_ptr<u32>(inner->mTable0x8->mFunc0x44, gabi::at<Inner02419004>(gabi::ea(inner) - 0xCu));
}
VERIFY(0x02419004, dispatchVirtual0x44_02419004);
