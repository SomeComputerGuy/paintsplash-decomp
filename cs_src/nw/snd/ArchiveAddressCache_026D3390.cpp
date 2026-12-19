#include "paintsplash.h"
#include "Class_026D3390.h"

struct DriverCommandManager026D3390 {
    u8 mOpaque;
};

struct ArchiveCommand026D3390 {
    u8 _pad0x4[0x4];
    be<u32> mId;
    u8 _pad0x10[0x8];
    be<u32> mOwner;
};

PAINTSPLASH_OFFSET(ArchiveCommand026D3390, mId, 0x4);
PAINTSPLASH_OFFSET(ArchiveCommand026D3390, mOwner, 0x10);

static void finalizeSoundArchive_026D3390(Class_026D3390* self)
{
    PAINTSPLASH_FUNC(0x026D3390, void, self);
    DriverCommandManager026D3390* manager = gabi::call<DriverCommandManager026D3390*>(0x026D2DC4);
    ArchiveCommand026D3390* command = gabi::call<ArchiveCommand026D3390*>(0x026D3178, manager, 0x14u);
    command->mId = 0x4Bu, command->mOwner = gabi::ea(self);
    gabi::call<void>(0x026D2EC4, manager, command);
    u32 serial = gabi::call<u32>(0x026D2F00, manager, 1u);
    gabi::call<void>(0x026D30EC, manager, serial);
    self->field_0x21C = 0, self->field_0x218 = 0;
}

VERIFY(0x026D3390, finalizeSoundArchive_026D3390);
