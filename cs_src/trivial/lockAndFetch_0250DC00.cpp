#include "paintsplash.h"

struct Holder0250DC00 {
    u8 _pad0x100[0x100];
    be<u32> mField0x100;
    be<u32> mField0x104;
};

struct Local0250DC00 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct MutexHolder0250DC00 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0250DC00, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Holder0250DC00, mField0x104, 0x104);
PAINTSPLASH_OFFSET(Local0250DC00, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Local0250DC00, mField0x4, 0x4);
PAINTSPLASH_OFFSET(MutexHolder0250DC00, mField0x14, 0x14);

static u32 lockAndFetch_0250DC00(u32 selfArgument)
{
    PAINTSPLASH_FUNC(0x0250DC00, u32, selfArgument);
    u32 lockResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu & ~3u));
    gabi::at<MutexHolder0250DC00>(lockResult)->mField0x14 = 1u;
    u32 object = gabi::call<u32>(0x02414A40, selfArgument);
    if (object == 0)
        return 0;
    u32 source = gabi::call<u32>(0x02244E94, selfArgument);
    gabi::Local<Local0250DC00> local;
    *local.get() = *gabi::at<Local0250DC00>(source + 0x100u);
    return gabi::call<u32>(0x02114D74, local.get());
}

VERIFY(0x0250DC00, lockAndFetch_0250DC00);
