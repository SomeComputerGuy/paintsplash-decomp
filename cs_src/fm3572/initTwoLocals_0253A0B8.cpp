#include "paintsplash.h"
#include "g_globals.h"

struct LocalA0253A0B8 {
    u8 _pad0x00[0x10];
};

struct LocalB0253A0B8 {
    u8 _pad0x00[0x10];
};

static void initTwoLocals_0253A0B8()
{
    PAINTSPLASH_FUNC(0x0253A0B8, void);
    gabi::Local<LocalA0253A0B8> first;
    gabi::Local<LocalB0253A0B8> second;
    gabi::call<void>(0x02538D2C, first.get());
    gabi::call<void>(0x02538DB8, second.get());
    u32 convertedFirst = gabi::call<u32>(0x0226DBCC, first.get());
    gabi::call<void>(0x022AB5A4, convertedFirst);
    u32 convertedSecond = gabi::call<u32>(0x0226DBCC, second.get());
    u32 forwarded = gabi::call<u32>(0x022AB0D4, convertedSecond);
    gabi::call<void>(0x022AB598, forwarded);
    u32 holder = g_100B5F3C.get();
    u32 unlocked = gabi::call<u32>(0x0211CF98, holder);
    gabi::store<u32>(unlocked + 0x14u, 1u);

}

VERIFY(0x0253A0B8, initTwoLocals_0253A0B8);
