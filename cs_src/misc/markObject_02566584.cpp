#include "paintsplash.h"
#include "g_globals.h"

struct Marked02566584 {
    u8 _pad0xB60[0xB60];
    be<u32> mField0xB60;
};

struct Flags02566584 {
    u8 _pad0x28[0x28];
    be<u32> mFlags0x28;
};

struct Global02566584 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked02566584, mField0xB60, 0xB60);
PAINTSPLASH_OFFSET(Flags02566584, mFlags0x28, 0x28);
PAINTSPLASH_OFFSET(Global02566584, mField0x14, 0x14);

static u32 markObject_02566584(u32 argument)
{
    PAINTSPLASH_FUNC(0x02566584, u32, argument);
    u32 object = gabi::call<u32>(0x0226DBCC, argument);
    gabi::at<Marked02566584>(object)->mField0xB60 = 7; u32 first = gabi::call<u32>(0x0225B5D8, gabi::call<u32>(0x0226DBCC, argument));
    gabi::at<Flags02566584>(first)->mFlags0x28 |= 0x200000u; u32 second = gabi::call<u32>(0x0225B5D8, gabi::call<u32>(0x0226DBCC, argument));
    gabi::at<Flags02566584>(second)->mFlags0x28 |= 0x400000u; u32 global = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Global02566584>(global)->mField0x14 = 1;
    return global;
}

VERIFY(0x02566584, markObject_02566584);
