#include "paintsplash.h"

struct ChannelValues027152FC {
    u8 _pad0x128[0x128];
    be<u32> mField0x128;
    u8 _pad0x180[0x54];
    be<u32> mMagic0x180;
    u8 _pad0x3C0[0x23C];
    be<u32> mField0x3C0;
    be<u32> mField0x3C4;
};

struct U16Out027152FC {
    be<u16> mValue;
};

PAINTSPLASH_OFFSET(ChannelValues027152FC, mField0x128, 0x128);
PAINTSPLASH_OFFSET(ChannelValues027152FC, mMagic0x180, 0x180);
PAINTSPLASH_OFFSET(ChannelValues027152FC, mField0x3C0, 0x3C0);
PAINTSPLASH_OFFSET(ChannelValues027152FC, mField0x3C4, 0x3C4);

static u32 writeSoundChannelValues_027152FC(ChannelValues027152FC* self, U16Out027152FC* firstOut, U16Out027152FC* secondOut)
{
    PAINTSPLASH_FUNC(0x027152FC, u32, self, firstOut, secondOut);
    u32 secondLow = (self->mField0x3C4 >> 16) & 0xFFFFu; u32 firstLow = (self->mField0x3C0 >> 16) & 0xFFFFu; u32 subObject = gabi::ea(self) + 0x128u;
    u32 first = gabi::call<u32>(0x0271209C, subObject);
    u32 second = gabi::call<u32>(0x02712124, subObject);
    if (firstOut == nullptr || secondOut == nullptr) return 0xFF676984u;
    if (self->mMagic0x180 == 0x74783367u) {
        firstOut->mValue = (u16)firstLow;
        secondOut->mValue = (u16)secondLow;
    } else {
        firstOut->mValue = (u16)first;
        secondOut->mValue = (u16)second;
    }
    return 0;
}

VERIFY(0x027152FC, writeSoundChannelValues_027152FC);
