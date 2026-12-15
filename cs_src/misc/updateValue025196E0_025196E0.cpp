#include "paintsplash.h"

struct Vec4Words025196E0 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct FlagHolder025196E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagHolder025196E0, mField0x14, 0x14);

static void updateValue025196E0(Vec4Words025196E0* self, u32 arg4, f32 value)
{
    PAINTSPLASH_FUNC(0x025196E0, void, self, arg4, value);
    gabi::FrameLocal<Vec4Words025196E0> local(0x10);
    gabi::store<u32>(gabi::native_sp() + 0x10u, gabi::load<u32>(gabi::ea(self))), local->mWord0x4 = gabi::load<u32>(gabi::ea(self) + 4), local->mWord0x8 = gabi::load<u32>(gabi::ea(self) + 8), local->mWord0xC = gabi::load<u32>(gabi::ea(self) + 0xC);
    u32 result = gabi::call<u32>(0x0226DBCC, local.get());
    if (value < gabi::load<f32>(0x1006C3BCu)) {
        f64 queried = gabi::call<f64>(0x02264550, result, arg4);
        u32 converted = (u32)gabi::ftoi(queried);
        u32 clamped = gabi::call<u32>(0x02413CF0, converted);
        u64 bits = 0x4330000000000000ull | (u64)(clamped ^ 0x80000000u);
        f64 wide;
        __builtin_memcpy(&wide, &bits, 8);
        value = (f32)gabi::fsub_ppc(wide, gabi::load<f64>(0x1006C3C0u));
    }
    gabi::call<void>(0x022642EC, result, arg4, value);
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlagHolder025196E0>(singleton)->mField0x14 = 1;
}

VERIFY(0x025196E0, updateValue025196E0);
