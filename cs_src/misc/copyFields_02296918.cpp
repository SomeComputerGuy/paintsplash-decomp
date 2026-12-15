#include "paintsplash.h"

struct Source02296918 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object02296918 {
    be<u8> mByte0x0;
    u8 _pad0x1[0x2F];
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    u8 _pad0x3C[0x24];
    be<u32> mField0x60;
    be<u32> mField0x64;
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Object02296918, mByte0x0, 0x0);
PAINTSPLASH_OFFSET(Object02296918, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02296918, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02296918, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object02296918, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object02296918, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object02296918, mField0x68, 0x68);

static void copyFields_02296918(Object02296918* self, Source02296918* source)
{
    PAINTSPLASH_FUNC(0x02296918, void, self, source);
    s32 flag;
    self->mField0x30 = source->mField0x0, self->mField0x34 = source->mField0x4, flag = (s8)self->mByte0x0, self->mField0x38 = source->mField0x8;
    if (flag != 0) return;
    u32 dest = gabi::call<u32>(0x02294ED4, self);
    gabi::store<u32>(dest + 0x60u, (u32)self->mField0x30), gabi::store<u32>(dest + 0x64u, (u32)self->mField0x34), gabi::store<u32>(dest + 0x68u, (u32)self->mField0x38);
}

VERIFY(0x02296918, copyFields_02296918);
