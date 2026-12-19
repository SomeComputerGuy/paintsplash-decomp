#include "paintsplash.h"
#include "g_globals.h"

struct FlagObj02569024 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagObj02569024, mField0x14, 0x14);

static f32 getFloat_02569024(u8* self)
{
    PAINTSPLASH_FUNC(0x02569024, f32, self);
    u32 global = g_100B5F3C.get();
    FlagObj02569024* flag = gabi::call<FlagObj02569024*>(0x0211CF98, gabi::at<u8>(global));
    flag->mField0x14 = 1u;
    u8* obj = gabi::call<u8*>(0x0226DBCC, self);
    u32 node = gabi::load<u32>(gabi::ea(obj) + 0x97Cu);
    if (node == 0)
        return *gabi::at<be<f32>>(0x1007B908u);
    s32 inner = gabi::load<s32>(node + 0x6Cu);
    if (inner == 0)
        return *gabi::at<be<f32>>(0x1007B90Cu);
    return (f32)(f64)inner;
}

VERIFY(0x02569024, getFloat_02569024);
