#include "paintsplash.h"
#include "g_globals.h"

struct PointerHolder02591F88 {
    be<u32> mField0x0;
};

struct FieldCHolder02591F88 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(FieldCHolder02591F88, mField0xC, 0xC);

struct LockedSingleton02591F88 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedSingleton02591F88, mField0x14, 0x14);

static void resolveAndCall_02591F88(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02591F88, void, self, arg);
    u32 inner = gabi::at<PointerHolder02591F88>(self)->mField0x0;
    u32 base = gabi::call<u32>(0x0265E8E0, self);
    u32 field = gabi::at<FieldCHolder02591F88>(base)->mField0xC;
    u32 resolved = gabi::call<u32>(0x02660E04, gabi::at<PointerHolder02591F88>(inner)->mField0x0.get());
    u32 converted = gabi::call<u32>(0x0211E564, arg);
    gabi::call<void>(0x0263E700, field, resolved, 0u, converted);
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedSingleton02591F88>(locked)->mField0x14 = 1u;
}
VERIFY(0x02591F88, resolveAndCall_02591F88);
