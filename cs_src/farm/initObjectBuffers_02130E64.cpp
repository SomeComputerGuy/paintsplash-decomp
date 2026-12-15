#include "paintsplash.h"
struct Sub02130E64 {
    be<u32> mField0x0; be<u32> mField0x4; be<u32> mField0x8; be<u32> mField0xC; be<u32> mField0x10;
    be<u8> mField0x14; be<u8> mField0x15; be<u8> mField0x16; be<u8> mField0x17; be<u8> mField0x18;
    be<u8> mField0x19; be<u8> mField0x1A; be<u8> mField0x1B; be<u8> mField0x1C; be<u8> mField0x1D; be<u8> mField0x1E;
    u8 _pad0x1F[0x1];
    be<u16> mField0x20; be<u16> mField0x22;
    be<u32> mField0x24; be<u32> mField0x28; be<u32> mField0x2C; be<u32> mField0x30;
};
struct Obj02130E64 {
    u8 _pad0x0[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
    u8 _pad0x10[0x354];
    be<u32> mField0x364;
    be<u32> mField0x368;
    u8 _pad0x36C[0x5C4];
    be<u32> mField0x930;
    be<u32> mField0x934;
    be<u8> mField0x938;
    be<u8> mField0x939;
    u8 _pad0x93A[0x2];
    be<u32> mField0x93C;
    be<u32> mField0x940;
};
PAINTSPLASH_OFFSET(Sub02130E64, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Sub02130E64, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x15, 0x15);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x16, 0x16);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x17, 0x17);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x19, 0x19);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x1A, 0x1A);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x1B, 0x1B);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x1D, 0x1D);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x1E, 0x1E);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x22, 0x22);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Sub02130E64, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02130E64, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x364, 0x364);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x368, 0x368);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x930, 0x930);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x934, 0x934);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x938, 0x938);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x939, 0x939);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x93C, 0x93C);
PAINTSPLASH_OFFSET(Obj02130E64, mField0x940, 0x940);
static Obj02130E64* initObjectBuffers_02130E64(Obj02130E64* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02130E64, Obj02130E64*, obj, arg2);
    if (obj == nullptr) {
        obj = gabi::call<Obj02130E64*>(0x02413DAC, 0x948u);
        if (obj == nullptr) {
            return obj;
        }
    }
    gabi::call<void>(0x02130248, obj);
    obj->mField0xC = arg2; obj->mField0x4 = 0x10017B14u;
    gabi::call<void>(0x02745FEC, gabi::at<u8>(gabi::ea(obj) + 0x10u), 0x14u, 0x28u, 0x021329BCu);
    Sub02130E64* sub = gabi::at<Sub02130E64>(gabi::ea(obj) + 0x330u);
    if (sub == nullptr) {
        sub = gabi::call<Sub02130E64*>(0x02413DAC, 0x34u);
        if (sub == nullptr) {
            goto afterZero;
        }
    }
    {
        sub->mField0x4 = 0u; sub->mField0x1E = 0u; sub->mField0x24 = 0u; sub->mField0x1B = 0u; sub->mField0x18 = 0u; sub->mField0x10 = 0u; sub->mField0x16 = 0u; sub->mField0x30 = 0u; sub->mField0x2C = 0u; sub->mField0x15 = 0u; sub->mField0xC = 0u; sub->mField0x19 = 0u; sub->mField0x1C = 0u; sub->mField0x22 = 0u; sub->mField0x1D = 0u; sub->mField0x0 = 0u; sub->mField0x8 = 0u; sub->mField0x20 = 0u; sub->mField0x28 = 0u; sub->mField0x1A = 0u; sub->mField0x17 = 0u; sub->mField0x14 = 0u;
    }
    afterZero:
    obj->mField0x364 = 0u; obj->mField0x368 = 0u;
    gabi::call<void>(0x0274D65C, gabi::at<u8>(gabi::ea(obj) + 0x36Cu), 0x20u);
    gabi::call<void>(0x0274D65C, gabi::at<u8>(gabi::ea(obj) + 0x38Cu), 0x80u);
    gabi::call<void>(0x02745FEC, gabi::at<u8>(gabi::ea(obj) + 0x410u), 2u, 8u, 0x02132A28u);
    gabi::call<void>(0x0274D65C, gabi::at<u8>(gabi::ea(obj) + 0x420u), 0x360u);
    gabi::call<void>(0x02745FEC, gabi::at<u8>(gabi::ea(obj) + 0x780u), 0x36u, 8u, 0x02132948u);
    obj->mField0x93C = 0u; obj->mField0x940 = 0u; obj->mField0x938 = 0u; obj->mField0x930 = 0u; obj->mField0x934 = 0u; obj->mField0x939 = 0u;
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(obj) + 0x330u), 0xDu);
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(obj) + 0x10u), 0xC8u);
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(obj) + 0x36Cu), 8u);
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(obj) + 0x38Cu), 0x20u);
    return obj;
}
VERIFY(0x02130E64, initObjectBuffers_02130E64);
