#include "paintsplash.h"
#include "Class_02561884.h"

struct FlagHolder_02561884 {
    u8 _pad0x84[0x84];
    be<u8> flags;
};

PAINTSPLASH_OFFSET(FlagHolder_02561884, flags, 0x84);

static void updateFlagBit_02561884(Class_02561884* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02561884, void, self, flag);
    u32 holderAddr = self->holderAddr;
    if (holderAddr == 0) {
        return;
    }
    FlagHolder_02561884* holder = gabi::at<FlagHolder_02561884>(holderAddr);
    if (flag == 0) {
        holder->flags = holder->flags | 0x20;
    } else {
        holder->flags = holder->flags & 0xDF;
    }
}

VERIFY(0x02561884, updateFlagBit_02561884);
