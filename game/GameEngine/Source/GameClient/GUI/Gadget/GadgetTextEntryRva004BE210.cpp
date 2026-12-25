// cl: /DNDEBUG /MD /EHsc /D_STLP_USE_STATIC_LIB
// stlport
// Retail 0x004BE210 (242 bytes, __cdecl): BFME horizontal-scroll cursor helper
// for text-entry gadgets, reached via ILT 0x000148A8 from matched
// GadgetTextEntryInsertCharacter (0x004BE9C0) and GadgetTextEntry.cpp.
// Updates charPos (+0x1C) and adjusts visibleStart (+0x24) so the cursor stays
// inside the padded display width of the entry DisplayString.
// The bank name GadgetTextEntrySetCursorPosition is ILT-contradicted
// (targets/game/reverse/identity_evidence/004be210-text-entry-cursor-helper.md),
// so this body uses the honest address-derived name Rva004BE210.

#include <algorithm>

typedef unsigned char Byte;
typedef unsigned int UnsignedInt;
typedef int Int;

class GameWindow
{
public:
	void *winGetUserData();
	int winGetSize(Int *width, Int *height);
};

class DisplayString
{
public:
	virtual void slot00();                 // +0x00
	virtual void setText();                // +0x04
	virtual void *getText();               // +0x08
	virtual Int getTextLength();           // +0x0c
	virtual void slot10();
	virtual void slot14();
	virtual void slot18();
	virtual void slot1c();
	virtual void slot20();
	virtual void slot24();
	virtual void slot28();
	virtual void slot2c();
	virtual void slot30();
	virtual void slot34();
	virtual void slot38();
	virtual void slot3c();
	virtual Int getWidth(Int charPos);     // +0x40
};

struct BfmeEntryDataForCursor
{
	DisplayString *text;                   // +0x00
	void *secretTextDisplay;               // +0x04
	void *constructText;                   // +0x08
	UnsignedInt flags;                     // +0x0c
	short maxTextLen;                      // +0x10
	Byte receivedUnichar;                  // +0x12
	Byte drawTextFromStart;                // +0x13
	Byte padding14[8];
	unsigned short charPos;                // +0x1c
	unsigned short conCharPos;             // +0x1e
	Byte padding20[4];
	UnsignedInt visibleStart;              // +0x24
};

// ?Rva004BE210@@YAXPAVGameWindow@@I@Z
void __cdecl Rva004BE210(GameWindow *window, UnsignedInt position)
{
	BfmeEntryDataForCursor *entry =
		(BfmeEntryDataForCursor *)window->winGetUserData();
	entry->charPos = (unsigned short)position;

	if ((UnsignedInt)entry->charPos < entry->visibleStart)
	{
		entry->visibleStart =
			entry->charPos < 5 ? 0 : (UnsignedInt)(entry->charPos - 5);
	}
	else
	{
		Int width, height;
		window->winGetSize(&width, &height);
		if (width > 8)
			width -= 8;

		if (entry->text->getWidth(entry->charPos)
			- entry->text->getWidth((Int)entry->visibleStart) > width)
		{
			Int len = entry->text->getTextLength();
			Int target = (Int)entry->charPos + 5;
			Int endWidth = entry->text->getWidth(_STL::min(len, target));
			while (endWidth - entry->text->getWidth((Int)entry->visibleStart) > width)
			{
				++entry->visibleStart;
			}
		}
	}
}
