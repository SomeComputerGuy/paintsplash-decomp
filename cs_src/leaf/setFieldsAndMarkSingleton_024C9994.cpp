#include "paintsplash.h"

struct StoredFields024C9994 {
    u8 _pad0x3458[0x3458];
    be<u32> mField0x3458;
    be<u32> mField0x345C;
};

PAINTSPLASH_OFFSET(StoredFields024C9994, mField0x3458, 0x3458);
PAINTSPLASH_OFFSET(StoredFields024C9994, mField0x345C, 0x345C);

struct SingletonTarget024C9994 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton024C9994()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget024C9994>(singleton)->mField0x14 = 1u;
}

static void setFieldsAndMarkSingleton_024C9994(u32 argument, u32 value)
{
    PAINTSPLASH_FUNC(0x024C9994, void, argument, value);
    u32 linked = gabi::call<u32>(0x02414A40, argument);
    u32 result = gabi::call<u32>(0x021348B0, linked);
    StoredFields024C9994* stored = gabi::at<StoredFields024C9994>(result);
    stored->mField0x345C = value, stored->mField0x3458 = 1u;
    markSingleton024C9994();
}

VERIFY(0x024C9994, setFieldsAndMarkSingleton_024C9994);
