#include "paintsplash.h"

struct MemcpyData026A2F10 {
    u8 _pad0x2C[0x2C];
    be<u32> mLength0x2C;
};

struct MemcpyOwner026A2F10 {
    u8 _pad0x2C[0x2C];
    gptr<u8> mDest0x2C;
    u8 _pad0x30[0x10];
    be<u16> mWidth0x40;
    u8 _pad0x42[0x2];
    gptr<MemcpyData026A2F10> mData0x44;
};

PAINTSPLASH_OFFSET(MemcpyData026A2F10, mLength0x2C, 0x2C);
PAINTSPLASH_OFFSET(MemcpyOwner026A2F10, mDest0x2C, 0x2C);
PAINTSPLASH_OFFSET(MemcpyOwner026A2F10, mWidth0x40, 0x40);
PAINTSPLASH_OFFSET(MemcpyOwner026A2F10, mData0x44, 0x44);

static u8* copyDataField_026A2F10(MemcpyOwner026A2F10* self)
{
    PAINTSPLASH_FUNC(0x026A2F10, u8*, self);
    u32 widthPlus = (u32)self->mWidth0x40 + 0x1Fu; MemcpyData026A2F10* data = self->mData0x44.get(); u32 length = data->mLength0x2C;
    u32 size = ((widthPlus << 29) | (widthPlus >> 3)) & 0x1FFFFFFCu; u8* source = nullptr; if (length != 0u) source = gabi::at<u8>(gabi::ea(data) + 0x2Cu + length); u8* dest = self->mDest0x2C.get();
    return gabi::call<u8*>(0xC0004888u, dest, source, size);
}

VERIFY(0x026A2F10, copyDataField_026A2F10);
