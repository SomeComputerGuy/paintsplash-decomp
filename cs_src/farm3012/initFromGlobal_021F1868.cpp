#include "paintsplash.h"
#include "g_globals.h"

struct Inner0271F1868 {
    u8 _pad0x0[0xF8];
    be<u32> mField0xF8;
    be<u32> mField0xFC;
};
PAINTSPLASH_OFFSET(Inner0271F1868, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Inner0271F1868, mField0xFC, 0xFC);
struct StackObj021F1868 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0xC];
};
static u32 initFromGlobal_021F1868()
{
    PAINTSPLASH_FUNC(0x021F1868, u32);
    Inner0271F1868* inner = gabi::at<Inner0271F1868>(g_100B40F8.get());
    gabi::Local<StackObj021F1868> local;
    local->mField0x0 = inner->mField0xF8; local->mField0x4 = inner->mField0xFC;
    return gabi::call<u32>(0x02114CE4, g_100B5F3C.get(), local.get());
}
VERIFY(0x021F1868, initFromGlobal_021F1868);
