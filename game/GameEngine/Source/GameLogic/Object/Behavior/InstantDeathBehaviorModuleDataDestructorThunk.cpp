// cl: /DNDEBUG /MD /EHsc /D_STLP_USE_STATIC_LIB
// stlport
// Open-BFME5: clean C++ lift of the retail module-data destructor.

#include <vector>

class FXList;
class ObjectCreationList;
class WeaponTemplate;

class InstantDeathBehaviorModuleDataAllocator
{
public:
	~InstantDeathBehaviorModuleDataAllocator();
};

// upstream layout: inputs/reference/CnC_Generals_Zero_Hour/GeneralsMD/Code/GameEngine/Include/Common/Snapshot.h
class Xfer;

class Snapshot
{
public:
	virtual ~Snapshot() {}
	virtual void crc(Xfer *) = 0;
	virtual void xfer(Xfer *) = 0;
	virtual void loadPostProcess() = 0;

private:
	unsigned char m_data[4];
};

// Retail ~InstantDeathBehaviorModuleData (0x00201840) restores Snapshot's
// vtable directly without calling DieModuleData::~DieModuleData (0x00101EB0);
// keep the 0x2c DieMuxData layout inline so this TU does not emit a duplicate
// ??1DieModuleData@@UAE@XZ COMDAT against DieModuleDataDestructorThunk.cpp.
class __declspec(novtable) InstantDeathBehaviorModuleData : public Snapshot
{
public:
	virtual ~InstantDeathBehaviorModuleData();

private:
	unsigned char m_dieMuxData[0x2c];
	std::vector<const FXList *> m_fx;
	std::vector<const ObjectCreationList *> m_ocls;
	std::vector<const WeaponTemplate *> m_weapons;
	InstantDeathBehaviorModuleDataAllocator m_allocator;
};

// ??1InstantDeathBehaviorModuleData@@UAE@XZ
InstantDeathBehaviorModuleData::~InstantDeathBehaviorModuleData()
{
}
