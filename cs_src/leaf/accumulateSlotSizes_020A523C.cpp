#include "paintsplash.h"
#include "Class_020A523C.h"

struct Obj020A523C {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
    be<u32> mField0x50;
    u8 _pad0xA4[0xA4 - 0x54];
    be<u32> mField0xA4;
};

PAINTSPLASH_OFFSET(Obj020A523C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj020A523C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Obj020A523C, mField0xA4, 0xA4);

static u32 accumulateSlotSizes_020A523C(Class_020A523C* self, u32 indexArg, u32 storeValue)
{
    PAINTSPLASH_FUNC(0x020A523C, u32, self, indexArg, storeValue);
    if ((s32)self->field_0x10.get() != 4) return 0xFFFFFFFCu; u32 objAddr = self->field_0x78.get();
    u32 limit = gabi::at<Obj020A523C>(objAddr)->mField0x50.get();
    if (!(indexArg < limit)) {
        self->field_0x10 = 7u;
        return 0xFFFFFFFBu;
    }
    u32 base = gabi::at<Obj020A523C>(objAddr)->mField0x4C.get();
    u32 slotOffset = (indexArg << 4) & 0xFFFFFFF0u;
    u32 slotFlags = gabi::load<u32>(base + slotOffset + 0xCu);
    if ((slotFlags & 0xA0000000u) == 0u) {
        self->field_0x10 = 7u;
        return 0xFFFFFFF4u;
    }
    u32 total = 0u;
    if ((s32)gabi::at<Obj020A523C>(objAddr)->mField0xA4.get() != 0) total = 1u; if ((s32)self->field_0x7C.get() != 0) total = total + 1u; u32 remaining = indexArg;
    if ((s32)remaining != 0) {
        u32 offset = 0u;
        while (true) {
            u32 callRet = gabi::call<u32>(0x020A7684u, base + offset); remaining = remaining - 1u; offset = offset + 0x10u; total = total + callRet; if ((s32)remaining == 0) break; objAddr = self->field_0x78.get(); base = gabi::at<Obj020A523C>(objAddr)->mField0x4C.get();
        }
    }
    u32 storeBase = self->field_0x14C.get(), storeIndex = (total << 2) & 0xFFFFFFFCu;
    gabi::store<u32>(storeBase + storeIndex, storeValue);
    return 0u;
}

VERIFY(0x020A523C, accumulateSlotSizes_020A523C);
