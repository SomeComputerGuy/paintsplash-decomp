#include "paintsplash.h"

struct Entry025BAA28 {
    be<u32> mWord0x0;
    u8 _pad0x4[0x4];
    be<u32> mWord0x8;
    be<u32> mWord0xC;
    u8 _pad0x10[0x10];
    be<u8> mByte0x20;
};

struct Self025BAA28 {
    be<u32> mWord0x0;
    be<u32> mField0x4;
    u8 _pad0x198[0x190];
    be<u32> mWord0x198;
    be<u32> mWord0x19C;
    u8 _pad0x220[0x80];
    be<u32> mWord0x220;
    u8 _pad0x340[0x11C];
    be<u32> mWord0x340;
};

PAINTSPLASH_OFFSET(Entry025BAA28, mWord0x0, 0x0);
PAINTSPLASH_OFFSET(Entry025BAA28, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(Entry025BAA28, mWord0xC, 0xC);
PAINTSPLASH_OFFSET(Entry025BAA28, mByte0x20, 0x20);
PAINTSPLASH_OFFSET(Self025BAA28, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self025BAA28, mWord0x198, 0x198);
PAINTSPLASH_OFFSET(Self025BAA28, mWord0x19C, 0x19C);
PAINTSPLASH_OFFSET(Self025BAA28, mWord0x220, 0x220);
PAINTSPLASH_OFFSET(Self025BAA28, mWord0x340, 0x340);

static void clearEntries025BAA28(u32 base, u32 count)
{
    u32 index = 0;
    while (index < count) {
        Entry025BAA28* entry = gabi::at<Entry025BAA28>(base + index * 0x28u);
        entry->mWord0x8 = 0; entry->mWord0xC = 0; entry->mWord0x0 = 0; entry->mByte0x20 = 0;
        index += 1;
    }
}

static Self025BAA28* initObject025BAA28(Self025BAA28* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x025BAA28, Self025BAA28*, self, argR4);
    if (self == nullptr) {
        self = gabi::call<Self025BAA28*>(0x02413DAC, 0x348u);
        if (self == nullptr) {
            return self;
        }
    }
    u32 selfEA = gabi::ea(self); self->mWord0x340 = 0x10087B34u; self->mField0x4 = argR4;
    gabi::call<void>(0x02745FEC, gabi::at<Entry025BAA28>(selfEA + 8u), 10u, 0x28u, 0x025BCD60u);
    self->mWord0x198 = 0; self->mWord0x19C = 0;
    gabi::call<void>(0x0274D65C, gabi::at<Entry025BAA28>(selfEA + 0x1A0u), 0x40u); gabi::call<void>(0x0274D65C, gabi::at<Entry025BAA28>(selfEA + 0x1E0u), 0x40u);
    self->mWord0x220 = 0; u32 count228 = 3; u32 count2A0 = 4;
    gabi::call<void>(0x02745FEC, gabi::at<Entry025BAA28>(selfEA + 0x228u), count228, 0x28u, 0x025BCD60u); gabi::call<void>(0x02745FEC, gabi::at<Entry025BAA28>(selfEA + 0x2A0u), count2A0, 0x28u, 0x025BCD60u);
    clearEntries025BAA28(selfEA + 8u, 10); clearEntries025BAA28(selfEA + 0x228u, count228); clearEntries025BAA28(selfEA + 0x2A0u, count2A0);
    gabi::store<u8>(selfEA + 0x1E0u, 0); gabi::store<u8>(selfEA + 0x1A0u, 0);
    return self;
}

VERIFY(0x025BAA28, initObject025BAA28);
