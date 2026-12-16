#include "paintsplash.h"

struct ByteOwner024B56DC {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

struct ByteTarget024B56DC {
    u8 _pad0x4AB[0x4AB];
    be<u8> mField0x4AB;
};

PAINTSPLASH_OFFSET(ByteOwner024B56DC, mField0x80, 0x80);
PAINTSPLASH_OFFSET(ByteTarget024B56DC, mField0x4AB, 0x4AB);

struct GlobalHolder024B56DC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024B56DC, mField0x14, 0x14);

static u32 clearByteAt4AB_024B56DC()
{
    PAINTSPLASH_FUNC(0x024B56DC, u32);
    u32 owner = gabi::load<u32>(0x100B5F40u);
    u32 target = gabi::at<ByteOwner024B56DC>(owner)->mField0x80;
    u32 result = gabi::call<u32>(0x02159148, target, 0u);
    gabi::at<ByteTarget024B56DC>(result)->mField0x4AB = 0u;
    u32 holder;
    {
        holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalHolder024B56DC>(holder)->mField0x14 = 1u;
    }
    return holder;
}

VERIFY(0x024B56DC, clearByteAt4AB_024B56DC);
