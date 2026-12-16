#include "paintsplash.h"

struct Object026356A8 {
    u8 _pad0x13[0x13];
    be<s8> mByte0x13;
    u8 _pad0x28[0x28];
    be<s8> mByte0x3C;
    u8 _pad0xBA[0xBA];
    be<s8> mByte0xF7;
    be<s8> mByte0xF8;
};

struct U32Box026356A8 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Object026356A8, mByte0x13, 0x13);
PAINTSPLASH_OFFSET(Object026356A8, mByte0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object026356A8, mByte0xF7, 0xF7);
PAINTSPLASH_OFFSET(Object026356A8, mByte0xF8, 0xF8);

static u32 initObjectWithFlags_026356A8(Object026356A8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026356A8, u32, self, arg);
    if (self->mByte0xF8.get() == 0 || (self->mByte0x3C.get() == 0 && self->mByte0xF7.get() == 0)) return 1u;
    gabi::NativeFrame<0x38u> frame;
    gabi::store<u32>(frame + 0x18u, gabi::ea(self)); gabi::store<u32>(frame + 8u, 0u); gabi::store<u32>(frame + 0xCu, 3u);
    u32 packed = gabi::load<u32>(frame + 0xCu);
    gabi::store<u32>(frame + 0x14u, 0x100925F4u); gabi::store<u32>(frame + 0x20u, 0x24u); gabi::store<u32>(frame + 0x34u, frame + 0x14u); gabi::store<u32>(frame + 0x10u, 0x24u); gabi::store<u32>(frame + 0x1Cu, packed); u8 byte13 = (u8)self->mByte0x13.get();
    gabi::call<void>(0x02363824, arg, byte13, gabi::at<U32Box026356A8>(frame + 0x14u), 0u, gabi::at<Object026356A8>(gabi::ea(self) + 0xE8u), gabi::at<U32Box026356A8>(frame + 8u), 0x4000u, 0x10092A28u);
    u32 result = gabi::load<u32>(frame + 8u);
    if (result == 0) return 1u;
    gabi::store<u8>(result + 1u, 0x10u); gabi::store<u32>(result + 4u, 3u);
    return 1u;
}

VERIFY(0x026356A8, initObjectWithFlags_026356A8);
