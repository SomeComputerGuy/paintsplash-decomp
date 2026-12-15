#include "paintsplash.h"

static u32 f_026825B8(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x026825B8, u32, arg3, arg4, arg5, arg6, arg7);
    u32 a3 = arg3;
    u32 ptr = arg6;
    u32 count = arg7;
    u32 base5 = arg5;
    u32 prevChar = 0;
    u32 table = arg4 + 0x30u;
    u32 cursor = base5;
    u32 r7v = 0;
    if (count != 0) {
        do {
            u32 c1 = gabi::load<u8>(ptr);
            u32 cursor_r5 = cursor;
            u32 c2 = gabi::load<u8>(ptr + 1u);
            ptr += 2u;
            if (c1 == 0u || (c1 >= 0xDu && c1 <= 0xFu)) {
                u32 diff = c2 - prevChar;
                if ((diff - 1u) >= 0x80u)
                    return 0xEu;
                u32 savedR7 = r7v;
                u32 adv = ((diff << 1) | (diff >> 31)) & 0xFFFFFFFEu;
                table += adv;
                r7v = (u32)(s32)(s16)gabi::load<u16>(table - 2u);
                gabi::call<void>(0x0268212C, cursor_r5, r7v - savedR7);
                prevChar = c2;
                count -= 1u;
            } else {
                u32 diff = c2 - prevChar;
                if ((s32)c1 < 5) {
                    r7v = gabi::call<u32>(0x0268322C, a3, table, cursor_r5, c1, r7v, diff);
                } else if ((s32)c1 == 11) {
                    r7v = gabi::call<u32>(0x02683734, a3, table, cursor_r5, 0xBu, r7v, diff);
                } else {
                    r7v = gabi::call<u32>(0x026834D8, a3, table, cursor_r5, c1, r7v, diff);
                }
                u32 adv = ((diff << 1) | (diff >> 31)) & 0xFFFFFFFEu;
                count -= 1u;
                prevChar = c2;
                table += adv;
            }
            u32 off = ((r7v << 2) | (r7v >> 30)) & 0xFFFFFFFCu;
            cursor = base5 + off;
        } while (count != 0);
    }
    gabi::call<void>(0x0268212C, cursor, ~r7v + 0x401u);
    return 0u;
}

VERIFY(0x026825B8, f_026825B8);
