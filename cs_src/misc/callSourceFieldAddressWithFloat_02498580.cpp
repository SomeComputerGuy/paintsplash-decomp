#include "paintsplash.h"

struct FlaggedGlobalObject02498580 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02498580, mField0x14, 0x14);

struct GlobalPointer02498580 {
    be<u32> mPtr;
};

static void callSourceFieldAddressWithFloat_02498580(f32 arg1)
{
    PAINTSPLASH_FUNC(0x02498580, void, arg1);
    u32 pointer = gabi::load<u32>(gabi::at<GlobalPointer02498580>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu) + 0x18u;
    gabi::call<void>(0x0212AE08, pointer, arg1);
    pointer = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02498580>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02498580>(pointer)->mField0x14 = 1u;
}

VERIFY(0x02498580, callSourceFieldAddressWithFloat_02498580);
