#include "paintsplash.h"
static s32 tableByte02685064(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x02685064, s32, self, value);
    u32 tableWord = *gabi::at<be<u32>>(self + 0x118ACu);
    u32 leadingZeros = value != 0 ? (u32)__builtin_clz(value) : 32u;
    u32 index = (((tableWord << 1) | (tableWord >> 31)) & 0xFFFFFFFEu) + (((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu);
    return (s32)(s8)*gabi::at<be<u8>>(0x1009B008u + index);
}
VERIFY(0x02685064, tableByte02685064);
