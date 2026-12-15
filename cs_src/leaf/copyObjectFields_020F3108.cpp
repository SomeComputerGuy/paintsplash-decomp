#include "paintsplash.h"

struct Object020F3108 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u8> mField0x28;
    be<u8> mField0x29;
    be<u8> mField0x2A;
};

PAINTSPLASH_OFFSET(Object020F3108, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object020F3108, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object020F3108, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object020F3108, mField0x29, 0x29);
PAINTSPLASH_OFFSET(Object020F3108, mField0x2A, 0x2A);

static u32 copyObjectFields_020F3108(Object020F3108* self, Object020F3108* source)
{
    PAINTSPLASH_FUNC(0x020F3108, u32, self, source);
    u32 address = gabi::ea(self);
    u32 sourceAddress = gabi::ea(source);
    if (address == 0u) {
        address = gabi::call<u32>(0x02413DAC, 0x2Cu);
        if (address == 0u) {
            return 0u;
        }
    }
    gabi::call<void>(0x020FB8E0, address, sourceAddress);
    gabi::call<void>(0x020A6680, address + 0x10u, sourceAddress + 0x10u);
    gabi::at<Object020F3108>(address)->mField0x20 = gabi::at<Object020F3108>(sourceAddress)->mField0x20;
    gabi::at<Object020F3108>(address)->mField0x24 = gabi::at<Object020F3108>(sourceAddress)->mField0x24;
    gabi::at<Object020F3108>(address)->mField0x28 = gabi::at<Object020F3108>(sourceAddress)->mField0x28;
    gabi::at<Object020F3108>(address)->mField0x29 = gabi::at<Object020F3108>(sourceAddress)->mField0x29;
    gabi::at<Object020F3108>(address)->mField0x2A = gabi::at<Object020F3108>(sourceAddress)->mField0x2A;
    return address;
}

VERIFY(0x020F3108, copyObjectFields_020F3108);
