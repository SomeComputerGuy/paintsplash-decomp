#include "paintsplash.h"
#include "g_globals.h"

struct Local16_02555820 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

static u32 setSharedFlag02555820(u32 value)
{
    u32 target = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(target + 0x14u, value);
    return target;
}

static u32 updateSharedFlag_02555820(u32 self)
{
    PAINTSPLASH_FUNC(0x02555820, u32, self);
    u32 resolved = gabi::call<u32>(0x022D9420, g_100B5EF4.get());
    gabi::Local<Local16_02555820> firstLocal;
    gabi::call<u32>(0x022D90C8, firstLocal.get(), resolved);
    u32 firstResult = gabi::call<u32>(0x0226DBCC, firstLocal.get());
    if (firstResult == 0u)
        return setSharedFlag02555820(1u);
    gabi::Local<Local16_02555820> secondLocal;
    gabi::call<u32>(0x022D90C8, secondLocal.get(), resolved);
    u32 secondResult = gabi::call<u32>(0x0226DBCC, secondLocal.get());
    u32 combined = gabi::call<u32>(0x022644B4, secondResult, self);
    if (combined == 0u)
        return setSharedFlag02555820(0u);
    return setSharedFlag02555820(1u);
}

VERIFY(0x02555820, updateSharedFlag_02555820);
