#include "paintsplash.h"

struct Object021EF0D8 {
    be<u32> mWords[4];
};

PAINTSPLASH_OFFSET(Object021EF0D8, mWords, 0x0);

static u32 initializeObject_021EF0D8(Object021EF0D8* self)
{
    PAINTSPLASH_FUNC(0x021EF0D8, u32, self);
    u32 address = gabi::ea(self);
    if (address == 0u) {
        address = gabi::call<u32>(0x02413DAC, 0x10u);
        if (address == 0u) {
            return 0u;
        }
    }
    u32 value = gabi::call<u32>(0x02413E40, 0xCu, 0x40u, 0x6C63u);
    if (value != 0u) {
        value = gabi::call<u32>(0x021EF090, value);
    }
    gabi::at<Object021EF0D8>(address)->mWords[0] = value;
    gabi::call<void>(0x021EF090, address + 4u);
    u32 source = gabi::at<Object021EF0D8>(address)->mWords[0];
    gabi::at<Object021EF0D8>(address)->mWords[1] = gabi::load<u32>(source);
    gabi::at<Object021EF0D8>(address)->mWords[2] = gabi::load<u32>(source + 4u);
    gabi::at<Object021EF0D8>(address)->mWords[3] = gabi::load<u32>(source + 8u);
    return address;
}

VERIFY(0x021EF0D8, initializeObject_021EF0D8);
