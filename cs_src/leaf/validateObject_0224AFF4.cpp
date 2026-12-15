#include "paintsplash.h"

struct Inner0224AFF4 {
    u8 _pad0x0[0x14];
    be<u32> mFn0x14;
};

struct Other0224AFF4 {
    u8 _pad0x60[0x60];
    be<u32> mWord0x60;
    be<u32> mPtr0x64;
    u8 _pad0xB0[0xB0];
    be<u8> mByte0x118;
};

struct First0224AFF4 {
    u8 _pad0x4[4];
    be<u32> mWord0x4;
};

struct Result0224AFF4 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    u8 _pad0xC[8];
    be<u32> mWord0x14;
};

struct Frame0224AFF4 {
    u8 _pad0x8[8];
    be<u32> mWord0x8;
    be<u32> mWord0xC;
    be<u32> mWord0x10;
    be<u32> mWord0x14;
    be<u32> mWord0x18;
    be<u32> mWord0x1C;
    be<u32> mWord0x20;
    u8 _pad0x24[4];
    be<u32> mWord0x28;
    be<u32> mWord0x2C;
    be<u32> mWord0x30;
    be<u32> mWord0x34;
};

PAINTSPLASH_OPAQUE(Opaque0224AFF4);

PAINTSPLASH_OFFSET(Inner0224AFF4, mFn0x14, 0x14);
PAINTSPLASH_OFFSET(Other0224AFF4, mWord0x60, 0x60);
PAINTSPLASH_OFFSET(Other0224AFF4, mPtr0x64, 0x64);
PAINTSPLASH_OFFSET(Other0224AFF4, mByte0x118, 0x118);
PAINTSPLASH_OFFSET(First0224AFF4, mWord0x4, 4);
PAINTSPLASH_OFFSET(Result0224AFF4, mWord0x14, 0x14);
PAINTSPLASH_OFFSET(Frame0224AFF4, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(Frame0224AFF4, mWord0x18, 0x18);
PAINTSPLASH_OFFSET(Frame0224AFF4, mWord0x34, 0x34);

static constexpr u32 kGlobalSlot0224AFF4 = 0x100B5F00u;

static u32 validateObject_0224AFF4(First0224AFF4* first, Other0224AFF4* other)
{
    PAINTSPLASH_FUNC(0x0224AFF4, u32, first, other);
    u8 flagByte = other->mByte0x118;
    u32 fn = ((void)flagByte, gabi::at<Inner0224AFF4>(other->mPtr0x64)->mFn0x14);
    if (((void)fn, flagByte) != 0) return 0;
    gabi::call_ptr<void>(fn, gabi::at<Opaque0224AFF4>(gabi::ea(other) + 0x60u));
    gabi::NativeFrame<0x48u> frame;
    Result0224AFF4* result = gabi::at<Result0224AFF4>(frame + offsetof(Frame0224AFF4, mWord0x18));
    gabi::call<void>(0x022EC7FC, result, gabi::load<u32>(kGlobalSlot0224AFF4), (u32)other->mWord0x60, gabi::at<Opaque0224AFF4>(frame + offsetof(Frame0224AFF4, mWord0x28)));
    if ((result->mWord0x0 | result->mWord0x4) == 0) return 0;
    u32 checkedAddr = gabi::call<u32>(0x02414A40, result);
    Result0224AFF4* checked = gabi::at<Result0224AFF4>(checkedAddr);
    if (((void)checked, (s32)checkedAddr) == 0 || (s32)checked->mWord0x0 == 0 || checked->mWord0x14 != result->mWord0x8) return 0;
    u32 midAddr = gabi::call<u32>(0x0226DBCC, result);
    u32 finalAddr = gabi::call<u32>(0x022EBCB0, midAddr);
    if (finalAddr != first->mWord0x4) return 0;
    return 1;
}

VERIFY(0x0224AFF4, validateObject_0224AFF4);
