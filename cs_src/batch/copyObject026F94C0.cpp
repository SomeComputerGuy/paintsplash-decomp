#include "paintsplash.h"

struct CopySource026F94C0 {
    u8 _pad0x4[0x4];
    gptr<be<u32>> mSourcePtr0x4;
};

static void copyObject026F94C0(u32 selfAddress, u32 destAddress)
{
    u32 sourceAddress = gabi::call<u32>(0x026F92C4, gabi::at<be<u32>>(selfAddress + 4u)->get());
    *gabi::at<be<u8>>(destAddress) = *gabi::at<be<u8>>(sourceAddress);
    *gabi::at<be<u8>>(destAddress + 1u) = *gabi::at<be<u8>>(sourceAddress + 1u);
    *gabi::at<be<u8>>(destAddress + 2u) = *gabi::at<be<u8>>(sourceAddress + 2u);
    *gabi::at<be<u8>>(destAddress + 3u) = *gabi::at<be<u8>>(sourceAddress + 3u);
    for (u32 offset = 4; offset <= 0x34; offset += 4) {
        *gabi::at<be<u32>>(destAddress + offset) = *gabi::at<be<u32>>(sourceAddress + offset);
    }
    *gabi::at<be<u16>>(destAddress + 0x38u) = *gabi::at<be<u16>>(sourceAddress + 0x38u);
    *gabi::at<be<u32>>(destAddress + 0x3Cu) = *gabi::at<be<u32>>(sourceAddress + 0x3Cu);
    *gabi::at<be<u32>>(destAddress + 0x40u) = *gabi::at<be<u32>>(sourceAddress + 0x40u);
    u32 callResult = gabi::call<u32>(0x026F94A4, selfAddress);
    if (callResult == 0) {
        *gabi::at<be<u32>>(destAddress + 0x44u) = *gabi::at<be<u32>>(sourceAddress + 8u);
        *gabi::at<be<u32>>(destAddress + 0x48u) = *gabi::at<be<u32>>(sourceAddress + 0xCu);
    } else {
        *gabi::at<be<u32>>(destAddress + 0x44u) = *gabi::at<be<u32>>(sourceAddress + 0x44u);
        *gabi::at<be<u32>>(destAddress + 0x48u) = *gabi::at<be<u32>>(sourceAddress + 0x48u);
    }
}

static u32 copyObjectEntry026F94C0(u32 selfArgument, u32 destArgument)
{
    PAINTSPLASH_FUNC(0x026F94C0, u32, selfArgument, destArgument);
    copyObject026F94C0(selfArgument, destArgument);
    return 1;
}

VERIFY(0x026F94C0, copyObjectEntry026F94C0);
