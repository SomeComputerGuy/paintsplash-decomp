#include "paintsplash.h"

struct GlobalSource024650E4 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};
struct GlobalObject024650E4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalSource024650E4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(GlobalObject024650E4, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Object024650E4);

static u32 setGlobalFieldWithArg_024650E4(Object024650E4* self)
{
    PAINTSPLASH_FUNC(0x024650E4, u32, self);
    u32 field0x28 = gabi::at<GlobalSource024650E4>(gabi::load<u32>(0x100B5F28u))->mField0x28;
    gabi::call<void>(0x02233A60, field0x28, self);
    u32 object = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalObject024650E4>(object)->mField0x14 = 1;
    return object;
}

VERIFY(0x024650E4, setGlobalFieldWithArg_024650E4);
