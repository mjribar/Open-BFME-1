// cl: /DNDEBUG /MD /EHsc
// stlport
//
// Open-BFME5: SkirmishBattleHonors scalar-deleting destructor at retail
// 0x0009C1F0 (30 bytes).  The constructor-installed vtable 0x01080460 and
// matched complete destructor at 0x0009C1E0 establish the identity.

class AsciiString;
class UnicodeString;

class __declspec(novtable) UserPreferences
{
public:
	struct VtableAnchorTag {};
	UserPreferences(VtableAnchorTag *) {}
	virtual ~UserPreferences();
	virtual bool load(AsciiString filename);
	virtual bool load(const UnicodeString &filename);
};

class SkirmishBattleHonors : public UserPreferences
{
public:
	SkirmishBattleHonors(VtableAnchorTag *tag) : UserPreferences(tag) {}
	virtual ~SkirmishBattleHonors();
	virtual bool write(void);
};

void forceSkirmishBattleHonorsDeletingDestructor()
{
	SkirmishBattleHonors value((UserPreferences::VtableAnchorTag *)0);
}
