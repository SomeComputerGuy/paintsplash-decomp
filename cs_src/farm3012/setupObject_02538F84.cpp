#include "paintsplash.h"
#include "g_globals.h"

struct LocalObj02538F84 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
static u32 setupObject_02538F84()
{
    PAINTSPLASH_FUNC(0x02538F84, u32);
    gabi::Local<LocalObj02538F84> local;
    gabi::call<u32>(0x02538D2C, local.get());
    u32 result = gabi::call<u32>(0x0226DBCC, local.get());
    gabi::call<u32>(0x022AB0BC, result); u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(object + 0x14u, 1);
    return object;
}
VERIFY(0x02538F84, setupObject_02538F84);
