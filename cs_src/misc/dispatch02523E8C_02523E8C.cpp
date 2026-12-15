#include "paintsplash.h"

struct Object02523E8C {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(Object02523E8C, mField0x98, 0x98);

static void dispatch02523E8C(u32 argument0, u32 argument1, u32 argument2)
{
    PAINTSPLASH_FUNC(0x02523E8C, void, argument0, argument1, argument2);
    u32 first = gabi::call<u32>(0x0226DBCC, argument0);
    u32 second = gabi::call<u32>(0x0225A598, first);
    u32 converted = gabi::call<u32>(0x0211E564, argument1);
    u32 resolved = gabi::call<u32>(0x021C888C, gabi::at<Object02523E8C>(second)->mField0x98.get());
    gabi::call<void>(0x025304E0, resolved, converted, argument2);
}

VERIFY(0x02523E8C, dispatch02523E8C);
