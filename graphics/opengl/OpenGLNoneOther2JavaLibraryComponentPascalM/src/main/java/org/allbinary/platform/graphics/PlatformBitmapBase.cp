(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.platform.graphics*)

(*jclass PlatformBitmapBase extends Object*)
TYPE
  PlatformBitmapBase* = POINTER TO PlatformBitmapBaseDesc;
  PlatformBitmapBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_alpha*: INTEGER;
    f_basicColor*: Object;
  END;
VAR
  PlatformBitmapBase__sinit: BOOLEAN;
  PlatformBitmapBase__sv_NULL_PLATFORM_BITMAP_BASE*: Object;
PROCEDURE PlatformBitmapBase__sget_NULL_PLATFORM_BITMAP_BASE*(): Object; BEGIN PlatformBitmapBase__clinit(); RETURN PlatformBitmapBase__sv_NULL_PLATFORM_BITMAP_BASE END PlatformBitmapBase__sget_NULL_PLATFORM_BITMAP_BASE;
PROCEDURE PlatformBitmapBase__sset_NULL_PLATFORM_BITMAP_BASE*(v: Object): Object; BEGIN PlatformBitmapBase__clinit(); PlatformBitmapBase__sv_NULL_PLATFORM_BITMAP_BASE := v; RETURN v END PlatformBitmapBase__sset_NULL_PLATFORM_BITMAP_BASE;
PROCEDURE PlatformBitmapBase__clinit*();
BEGIN
    IF PlatformBitmapBase__sinit THEN RETURN END;
    PlatformBitmapBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlatformBitmapBase__sv_NULL_PLATFORM_BITMAP_BASE := PlatformBitmapBase__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlatformBitmapBase__clinit;
PROCEDURE PlatformBitmapBase__initFields*(this: PlatformBitmapBase);
BEGIN
    this.f_alpha := 255;
    this.f_basicColor := jgetf_NULL_COLOR__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END PlatformBitmapBase__initFields;
PROCEDURE PlatformBitmapBase__init_0__p*(this: PlatformBitmapBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlatformBitmapBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlatformBitmapBase__init_0__p;
PROCEDURE PlatformBitmapBase__new_0__p*(): Object;
  VAR this: PlatformBitmapBase;
BEGIN
    PlatformBitmapBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlatformBitmapBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlatformBitmapBase__new_0__p;
PROCEDURE (VAR this: PlatformBitmapBaseDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: PlatformBitmapBaseDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: PlatformBitmapBaseDesc) m_getImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullImage__sget_NULL_IMAGE();
    RETURN NIL;
END m_getImage_0__p_rO;

