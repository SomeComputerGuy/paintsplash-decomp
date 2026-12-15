#include "paintsplash.h"

struct Slot0248A6D4 {
    be<u32> mValue0x0;
};

struct Linked0248A6D4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Slot0248A6D4, mValue0x0, 0);

struct Frame0248A6D4 {
    u8 _pad0x8[8];
    Slot0248A6D4 mSlot0x8;
};

PAINTSPLASH_OFFSET(Frame0248A6D4, mSlot0x8, 8);
PAINTSPLASH_OFFSET(Linked0248A6D4, mField0x4, 0x4);

static void invokeHandlerAndStoreResult_0248A6D4()
{
    PAINTSPLASH_FUNC(0x0248A6D4, void);
    gabi::FrameLocal<Slot0248A6D4> slot(offsetof(Frame0248A6D4, mSlot0x8));
    gabi::call<void>(0x0212EBCC, gabi::load<u32>(0x100B5F40u), slot.get());
    u32 first = gabi::call<u32>(0x02414A40, slot.get());
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 func = gabi::load<u32>(gabi::at<Linked0248A6D4>(second)->mField0x4.get() + 0x34u);
    u32 result = gabi::call_ptr<u32>(func, second); u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, result);
}

VERIFY(0x0248A6D4, invokeHandlerAndStoreResult_0248A6D4);
