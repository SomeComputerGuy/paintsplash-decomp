#include "paintsplash.h"

struct Table022EAEB8 {
    u8 _pad0x9C[0x9C];
    be<u32> mFunc0x9C;
};

struct Node022EAEB8 {
    u8 _pad0x974[0x974];
    gptr<Table022EAEB8> mTable0x974;
    u8 _pad0x978[0xF40 - 0x978];
    gptr<Node022EAEB8> mNext0xF40;
};

struct Holder022EAEB8 {
    gptr<Node022EAEB8> mFirst0x00;
};

struct Obj022EAEB8 {
    u8 _pad0xC21[0xC21];
    be<u8> mByte0xC21;
    u8 _pad0xC22[0xF28 - 0xC22];
    gptr<Holder022EAEB8> mList0xF28;
};

PAINTSPLASH_OFFSET(Table022EAEB8, mFunc0x9C, 0x9C);
PAINTSPLASH_OFFSET(Node022EAEB8, mTable0x974, 0x974);
PAINTSPLASH_OFFSET(Node022EAEB8, mNext0xF40, 0xF40);
PAINTSPLASH_OFFSET(Holder022EAEB8, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(Obj022EAEB8, mByte0xC21, 0xC21);
PAINTSPLASH_OFFSET(Obj022EAEB8, mList0xF28, 0xF28);

static void callLinkedNodes022EAEB8(Obj022EAEB8* self, u32 fourth, u32 fifth, u32 sixth)
{
    PAINTSPLASH_FUNC(0x022EAEB8, void, self, fourth, fifth, sixth);
    gabi::call<void>(0x02261964, self, fourth, fifth, sixth); Node022EAEB8* node = gabi::at<Node022EAEB8>(gabi::load<u32>(gabi::ea(self->mList0xF28.get())));
    if (!node)
        return;
    while (true) {
        if (self->mByte0xC21 != 0) {
            u32 fn = gabi::load<u32>(gabi::ea(node->mTable0x974.get()) + 0x9Cu);
            gabi::call_ptr<void>(fn, node, fourth, fifth, sixth);
        }
        node = node->mNext0xF40.get();
        if (!node)
            break;
    }
}

VERIFY(0x022EAEB8, callLinkedNodes022EAEB8);
