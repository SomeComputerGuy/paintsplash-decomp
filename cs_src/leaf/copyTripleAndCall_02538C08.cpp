#include "paintsplash.h"

struct Triple02538C08 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Triple02538C08, mField0x0, 0);
PAINTSPLASH_OFFSET(Triple02538C08, mField0x4, 4);
PAINTSPLASH_OFFSET(Triple02538C08, mField0x8, 8);

static const u32 kMarkedGlobal02538C08 = 0x100B5F3Cu;

static u32 copyTripleAndCall_02538C08(u32 arg3, u32 source)
{
    PAINTSPLASH_FUNC(0x02538C08, u32, arg3, source);
    u32 first = gabi::call<u32>(0x0211E564u, arg3);
    u32 second = gabi::call<u32>(0x022AAF78u, first);
    if (second != 0u) {
        gabi::Local<Triple02538C08> triple;
        triple->mField0x0 = gabi::at<Triple02538C08>(source)->mField0x0, triple->mField0x4 = gabi::at<Triple02538C08>(source)->mField0x4, triple->mField0x8 = gabi::at<Triple02538C08>(source)->mField0x8;
        gabi::call<u32>(0x022AE780u, second, triple.a);
    }
    u32 marked = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(kMarkedGlobal02538C08));
    gabi::store<u32>(marked + 0x14u, 1u);
    return marked;
}

VERIFY(0x02538C08, copyTripleAndCall_02538C08);
