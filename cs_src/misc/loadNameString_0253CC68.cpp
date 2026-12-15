#include "paintsplash.h"

struct DoneTarget0253CC68 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct DoneHolder0253CC68 {
    gptr<DoneTarget0253CC68> mTarget;
};

PAINTSPLASH_OFFSET(DoneTarget0253CC68, mField0x14, 0x14);

static u32 loadNameString_0253CC68()
{
    PAINTSPLASH_FUNC(0x0253CC68, u32);
    u32 manager = gabi::at<be<u32>>(0x100B5EECu)[0];
    gabi::at<be<u8>>(manager + 0x55)[0] = 1;
    u32 destination = gabi::at<be<u32>>(0x100B5F54u)[0] + 0xAF;
    u32 source = 0x10074173;
    s32 remaining = 0x40;
    bool terminated = false;
    u32 copied = 0;
    for (u32 index = 0; index < 0x40; ++index) {
        u8 byte = gabi::at<be<u8>>(source + 1 + index)[0];
        gabi::at<be<u8>>(destination + 1 + index)[0] = byte;
        ++copied;
        if (byte == 0) {
            terminated = true;
            break;
        }
        --remaining;
    }
    if (terminated) {
        s32 left = remaining;
        do {
            gabi::at<be<u8>>(destination + copied + (u32)(remaining - left))[0] = 0;
            --left;
        } while (left > 0);
    }
    DoneTarget0253CC68* done = gabi::at<DoneHolder0253CC68>(0x100B5F3Cu)->mTarget.get();
    u32 result = gabi::call<u32>(0x0211CF98, done);
    gabi::at<DoneTarget0253CC68>(result)->mField0x14 = 1;
    return result;
}

VERIFY(0x0253CC68, loadNameString_0253CC68);
