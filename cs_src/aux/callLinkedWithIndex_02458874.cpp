#include "paintsplash.h"

static const u32 kSingletonSlot02458874 = 0x100B5F3Cu;

struct Singleton02458874 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[0x18];
    be<u32> mBase0x30;
};

PAINTSPLASH_OFFSET(Singleton02458874, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Singleton02458874, mBase0x30, 0x30);

static void callLinkedWithIndex_02458874(u32 index)
{
    PAINTSPLASH_FUNC(0x02458874, void, index);
    u32 first = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kSingletonSlot02458874)); gabi::at<Singleton02458874>(first)->mField0x14 = 1u; u32 second = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kSingletonSlot02458874));
    u32 base = gabi::at<Singleton02458874>(second)->mBase0x30.get();
    gabi::call<void>(0x02115538, base + (index << 4));
}

VERIFY(0x02458874, callLinkedWithIndex_02458874);
