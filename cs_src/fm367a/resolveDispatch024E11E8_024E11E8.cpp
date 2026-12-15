#include "paintsplash.h"

struct Local024E11E8 {
    be<u32> mField0x0;
};

struct FlagTarget024E11E8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Local024E11E8, mField0x0, 0);
PAINTSPLASH_OFFSET(FlagTarget024E11E8, mField0x14, 0x14);

static void resolveDispatch024E11E8_024E11E8(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E11E8, void, self, arg);
    u32 first = gabi::call<u32>(0x02414A40, self);
    u32 checked = gabi::call<u32>(0x021348B0, first);
    u32 manager = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E11E8> local;
    gabi::call<void>(0x021AE9C0, checked, local.get(), arg, manager);
    u32 localFirst = gabi::call<u32>(0x02414A40, local.get());
    u32 localChecked = gabi::call<u32>(0x021349C0, localFirst);
    gabi::call<u32>(0x021B6984, localChecked);
    u32 flagTarget = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlagTarget024E11E8>(flagTarget)->mField0x14 = 1u;
}

VERIFY(0x024E11E8, resolveDispatch024E11E8_024E11E8);
