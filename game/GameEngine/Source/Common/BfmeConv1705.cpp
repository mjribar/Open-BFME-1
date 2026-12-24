

class BfmeXferFW
{
public:
	virtual void bfmeSlot00FW(void);
	virtual void bfmeSlot01FW(void);
	virtual void bfmeSlot02FW(void);
	virtual void bfmeSlot03FW(void);
	virtual void bfmeSlot04FW(void);
	virtual void bfmeBeginFW(const char *name);
	virtual void bfmeEndFW(void);
};

class BfmeSubFW
{
public:
	void bfmeApplyFW(void *first, void *second);
	// Nothing defines this name; its pin is the five-byte ILT ?j_00024c17@@YAXXZ, a matched
	// gen-thunk that pin_consistency routes to the body the call was byte-matched
	// against, so bind it there.
	#pragma comment(linker, "/alternatename:?bfmeApplyFW@BfmeSubFW@@QAEXPAX0@Z=?j_00024c17@@YAXXZ")

	void *m_bfmeFirstFW;
	void *m_bfmeSecondFW;
};

extern void j_00008be3();

class BfmeThingFW
{
public:
	void bfmeXferFW(BfmeXferFW *xfer);

	unsigned char m_bfmeHeadFW[4];
	BfmeSubFW m_bfmeSubFW;
};

void BfmeThingFW::bfmeXferFW(BfmeXferFW *xfer)
{
	xfer->bfmeBeginFW("CRCParameterCheck");

	BfmeSubFW *sub = &m_bfmeSubFW;
	((void (__cdecl *)(BfmeXferFW *, BfmeSubFW *))j_00008be3)(xfer, sub);
	xfer->bfmeEndFW();
	sub->bfmeApplyFW(sub->m_bfmeFirstFW, sub->m_bfmeSecondFW);
}
