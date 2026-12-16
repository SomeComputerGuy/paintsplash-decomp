#include "paintsplash.h"

struct Second02693964 {
    u8 _pad0xA0[0xA0];
    be<u32> mField0xA0;
    be<s32> mCount0xA4;
    u8 _pad0xA8[0x74];
    be<u32> mValues0x11C;
    u8 _pad0x120[0x24];
    be<u32> mCopied0x144;
    u8 _pad0x148[0x24];
    be<u32> mField0x16C;
    u8 _pad0x170[0x3EC];
    be<u32> mField0x55C;
};

PAINTSPLASH_OFFSET(Second02693964, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Second02693964, mCount0xA4, 0xA4);
PAINTSPLASH_OFFSET(Second02693964, mValues0x11C, 0x11C);
PAINTSPLASH_OFFSET(Second02693964, mCopied0x144, 0x144);
PAINTSPLASH_OFFSET(Second02693964, mField0x16C, 0x16C);
PAINTSPLASH_OFFSET(Second02693964, mField0x55C, 0x55C);

static void updateEntries02693964(u32 arg1, Second02693964* arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x02693964, void, arg1, arg2, arg3);
    if (gabi::call<u32>(0x02696338, arg3, 1u)) {
        gabi::call<void>(0x02696338, arg3, 4u);
    }
    gabi::call<void>(0x02692BC8, arg1, arg3, arg2);
    if (*gabi::at<be<u32>>(arg1 + 0x124BC)) {
        return;
    }
    gabi::call<void>(0x02693478, arg2, arg3);
    for (s32 i = 0; i < (s32)arg2->mCount0xA4; i++) {
        u32 offset = (u32)i * 4u;
        u32 value = *gabi::at<be<u32>>(gabi::ea(arg2) + 0x11C + offset);
        *gabi::at<be<u32>>(gabi::ea(arg2) + offset + 0x144) = value;
        u32 result = gabi::call<u32>(0x02696338, arg3, 2u);
        *gabi::at<be<u32>>(gabi::ea(arg2) + 0x11C + offset) = result;
    }
    gabi::call<void>(0x02693544, arg2, arg3, 0u);
    gabi::call<void>(0x026937C8, arg2, arg3);
    gabi::call<void>(0x02681708, gabi::at<be<u32>>(gabi::ea(arg2) + 0x55C), 0u, (u32)arg2->mField0xA0);
    gabi::call<void>(0x02692A6C, arg2, arg3);
    gabi::call<void>(0x02692AEC, arg2, 0u, arg3);
    arg2->mField0x16C = 0;
}

VERIFY(0x02693964, updateEntries02693964);
