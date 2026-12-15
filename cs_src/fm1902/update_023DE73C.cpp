#include "paintsplash.h"

struct Far023DE73C {
    be<u32> mField0x00;
    u8 _pad0x04[0x1054];
    be<u32> mField0x1058;
};

PAINTSPLASH_OFFSET(Far023DE73C, mField0x1058, 0x1058);

static u32 update_023DE73C(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x023DE73C, u32, selfAddr);
    u32 ptr = selfAddr + 0x45F4DCu;
    for (u32 remaining = 2; remaining != 0; remaining -= 1u) {
        gabi::call<u32>(0x023D6528, ptr);
        ptr += 0x159C4u;
    }
    gabi::call<u32>(0x023D3DA8, selfAddr + 0x1Cu);
    gabi::call<u32>(0x023F73F4, selfAddr + 0x140u);
    gabi::call<u32>(0x02402444, selfAddr + 0x45F4B8u);
    u32 farAddr = selfAddr + 0x48A870u;
    gabi::call<u32>(0x0240361C, farAddr + 0xB0u);
    u32 fieldValue = gabi::at<Far023DE73C>(farAddr)->mField0x1058;
    u32 result = gabi::call<u32>(0x023F4FAC, fieldValue); gabi::at<Far023DE73C>(farAddr)->mField0x00 = 0u;
    return result;
}

VERIFY(0x023DE73C, update_023DE73C);
