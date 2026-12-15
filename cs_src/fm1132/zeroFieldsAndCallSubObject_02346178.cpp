#include "paintsplash.h"

struct ZeroObject02346178 {
    u8 _pad0x0[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
};
PAINTSPLASH_OFFSET(ZeroObject02346178, mField0x30, 0x30);
PAINTSPLASH_OFFSET(ZeroObject02346178, mField0x34, 0x34);
PAINTSPLASH_OFFSET(ZeroObject02346178, mField0x38, 0x38);
PAINTSPLASH_OFFSET(ZeroObject02346178, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(ZeroObject02346178, mField0x40, 0x40);

static u32 zeroFieldsAndCallSubObject_02346178(u32 self)
{
    PAINTSPLASH_FUNC(0x02346178, u32, self);
    u32 object = gabi::call<u32>(0x02346058, self);
    gabi::store<u32>(object + offsetof(ZeroObject02346178, mField0x40), 0u);
    gabi::store<u32>(object + offsetof(ZeroObject02346178, mField0x30), 0u);
    gabi::store<u32>(object + offsetof(ZeroObject02346178, mField0x3C), 0u);
    gabi::store<u32>(object + offsetof(ZeroObject02346178, mField0x34), 0u);
    gabi::store<u32>(object + offsetof(ZeroObject02346178, mField0x38), 0u);
    return gabi::call<u32>(0x02345248, object + 0x44u);
}

VERIFY(0x02346178, zeroFieldsAndCallSubObject_02346178);
