#include "paintsplash.h"

struct FlagFields024F9350 {
    u8 _pad0x1170[0x1170];
    be<u32> mField0x1170;
    be<u32> mField0x1174;
};

PAINTSPLASH_OFFSET(FlagFields024F9350, mField0x1170, 0x1170);
PAINTSPLASH_OFFSET(FlagFields024F9350, mField0x1174, 0x1174);

struct SingletonTarget024F9350 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton024F9350()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget024F9350>(singleton)->mField0x14 = 1u;
}

static void clearBitAndMarkSingleton_024F9350(u32 argument)
{
    PAINTSPLASH_FUNC(0x024F9350, void, argument);
    u32 linked = gabi::call<u32>(0x02414A40, argument);
    u32 result = gabi::call<u32>(0x021348B0, linked);
    u32 object = gabi::call<u32>(0x021B5718, result);
    FlagFields024F9350* flags = gabi::at<FlagFields024F9350>(object);
    flags->mField0x1170 = flags->mField0x1170 & 0xFFFFFFFFu, flags->mField0x1174 = flags->mField0x1174 & 0xFFFEFFFFu;
    markSingleton024F9350();
}

VERIFY(0x024F9350, clearBitAndMarkSingleton_024F9350);
