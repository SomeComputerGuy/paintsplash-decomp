#include "paintsplash.h"

struct Leaf024B5398 {
    u8 _pad0x288[0x288];
    be<u8> mField0x288;
};

struct Mid024B5398 {
    u8 _pad0xB9C[0xB9C];
    gptr<Leaf024B5398> mField0xB9C;
};

struct Global024B5398 {
    u8 _pad0x80[0x80];
    gptr<Mid024B5398> mField0x80;
};

struct Self024B5398 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Leaf024B5398, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Mid024B5398, mField0xB9C, 0xB9C);
PAINTSPLASH_OFFSET(Global024B5398, mField0x80, 0x80);

struct Flagged024B5398 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024B5398, mField0x14, 0x14);

static void storeGlobalByte_024B5398(Self024B5398* self)
{
    PAINTSPLASH_FUNC(0x024B5398, void, self);
    Mid024B5398* mid = gabi::at<Global024B5398>(gabi::load<u32>(0x100B5F40u))->mField0x80;
    u32 resultAddress = gabi::call<u32>(0x02159148, mid, 0u);
    Mid024B5398* result = gabi::at<Mid024B5398>(resultAddress);
    Leaf024B5398* leafSource = result->mField0xB9C;
    Leaf024B5398* leaf = gabi::call<Leaf024B5398*>(0x02134F88, leafSource);
    leaf->mField0x288 = (u8)gabi::ea(self);
    Flagged024B5398* flagged = gabi::call<Flagged024B5398*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    flagged->mField0x14 = 1;
}

VERIFY(0x024B5398, storeGlobalByte_024B5398);
