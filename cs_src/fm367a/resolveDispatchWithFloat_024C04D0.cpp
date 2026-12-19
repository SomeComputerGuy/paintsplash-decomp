#include "paintsplash.h"
#include "g_globals.h"

struct Local024C04D0 {
    be<u32> mField0x0;
};

struct FlagTarget024C04D0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Local024C04D0, mField0x0, 0);
PAINTSPLASH_OFFSET(FlagTarget024C04D0, mField0x14, 0x14);

static void resolveDispatchWithFloat_024C04D0(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x024C04D0, void, self, arg, value);
    u32 first = gabi::call<u32>(0x02414A40, self);
    u32 checked = gabi::call<u32>(0x021348B0, first);
    gabi::Local<Local024C04D0> local;
    gabi::call<u32>(0x021AE944, checked, local.get(), arg);
    u32 localFirst = gabi::call<u32>(0x02414A40, local.get());
    u32 localChecked = gabi::call<u32>(0x021349C0, localFirst);
    gabi::call<void>(0x021C55E4, localChecked + 0x210u, value);
    u32 flagTarget = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagTarget024C04D0>(flagTarget)->mField0x14 = 1u;
}

VERIFY(0x024C04D0, resolveDispatchWithFloat_024C04D0);
