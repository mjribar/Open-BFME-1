// cl: /DNDEBUG /MD /EHsc

// upstream layout: inputs/reference/CnC_Generals_Zero_Hour/GeneralsMD/Code/Libraries/Source/WWVegas/WW3D2/line3d.h
class Line3DClass
{
public:
	struct VtableAnchorTag {};
	Line3DClass(VtableAnchorTag *) {}
	virtual ~Line3DClass();
};

void Force_Line3D_Deleting_Destructor()
{
	Line3DClass value((Line3DClass::VtableAnchorTag *)0);
}
