#include "paintsplash.h"
#include "Class_02590CA4.h"
#include "g_globals.h"

static u32 compareStringsClz_02590CA4(Class_02590CA4* owner, u32 firstText, u32 secondArgument)
{
    PAINTSPLASH_FUNC(0x02590CA4, u32, owner, firstText, secondArgument);
    u32 inner = owner->field_0x0, base = g_100B5F3C.get();
    u32 returned = gabi::call<u32>(0x0211CF98, base);
    gabi::store<u32>(returned + 0x14, 1);
    if (inner == 0) {
        return 0;
    }
    u32 first = gabi::call<u32>(0x026615F4, gabi::load<u32>(inner), secondArgument), second = gabi::call<u32>(0x0211E564, firstText), firstByte = 0, secondByte = 0, index = 0;
    do {
        firstByte = gabi::load<u8>(first + index), secondByte = gabi::load<u8>(second + index), index += 1;
    } while (firstByte == secondByte && firstByte != 0);
    u32 diff = firstByte - secondByte;
    u32 count = diff != 0 ? (u32)__builtin_clz(diff) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02590CA4, compareStringsClz_02590CA4);
