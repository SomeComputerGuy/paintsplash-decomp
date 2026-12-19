#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02600924 {
    u8 mBytes[0x8];
};

static void func_02600924(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02600924, void, arg0);
    gabi::Local<Stack8_02600924> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), 0x1008CEE8, 0));
    gabi::call<s32>(0x0241869C, arg0 + 0x14, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), 0x1008CF08, 0));
    gabi::call<s32>(0x0241869C, arg0 + 0x14, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x02600924, func_02600924);
