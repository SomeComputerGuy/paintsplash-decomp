#include "paintsplash.h"
struct FillTables02220DB8 {
    u8 _pad0xE18[0xE18];
    be<u8> mBytes[0x100];
    be<u32> mWords[0x29];
};
PAINTSPLASH_OFFSET(FillTables02220DB8, mBytes, 0xE18);
PAINTSPLASH_OFFSET(FillTables02220DB8, mWords, 0xF18);
static u32 fillTables_02220DB8(FillTables02220DB8* self)
{
    PAINTSPLASH_FUNC(0x02220DB8, u32, self);
    for (u32 index = 0u; index <= 0xFFu; ++index) self->mBytes[index] = 0;
    for (u32 index = 0u; index <= 0x28u; ++index) self->mWords[index] = self->mBytes[index];
    return gabi::call<u32>(0x02220D7C, self);
}
VERIFY(0x02220DB8, fillTables_02220DB8);
