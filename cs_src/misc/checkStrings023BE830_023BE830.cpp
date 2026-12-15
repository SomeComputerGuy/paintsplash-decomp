#include "paintsplash.h"

struct StringField023BE830 {
    be<u32> mLength;
    u8 mChars[1];
};

struct Owner023BE830 {
    u8 _pad0x24[0x24];
    StringField023BE830 mField0x24;
    u8 _pad0x40[0x17];
    StringField023BE830 mField0x40;
};

PAINTSPLASH_OFFSET(Owner023BE830, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Owner023BE830, mField0x40, 0x40);

static u8* stringEnd023BE830(StringField023BE830* field)
{
    u32 length = field->mLength;
    if (length == 0) {
        return nullptr;
    }
    return gabi::at<u8>(gabi::ea(field) + length);
}

static u32 checkStrings023BE830_023BE830(Owner023BE830* self)
{
    PAINTSPLASH_FUNC(0x023BE830, u32, self);
    if (self == nullptr) {
        return 0;
    }
    if (gabi::call<u32>(0x026A11F0, stringEnd023BE830(&self->mField0x40), 0x10040538u) != 0) {
        return 1;
    }
    u8* field24End = stringEnd023BE830(&self->mField0x24);
    if (field24End == nullptr) {
        return 0;
    }
    u32 firstWord = *gabi::at<be<u32>>(gabi::ea(field24End));
    u8* firstPtr = firstWord == 0 ? nullptr : gabi::at<u8>(gabi::ea(field24End) + firstWord);
    if (gabi::call<u32>(0x023C03A4, firstPtr, 0x10040540u) == 0) {
        return 0;
    }
    u32 secondWord = *gabi::at<be<u32>>(gabi::ea(field24End) + 4);
    u8* secondPtr = secondWord == 0 ? nullptr : gabi::at<u8>(gabi::ea(field24End) + 4 + secondWord);
    if (gabi::call<u32>(0x023C02FC, secondPtr, 0x1004053Cu) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x023BE830, checkStrings023BE830_023BE830);
