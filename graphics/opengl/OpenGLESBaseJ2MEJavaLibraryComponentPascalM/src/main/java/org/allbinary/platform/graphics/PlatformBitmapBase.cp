(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.platform.graphics*)

(*jclass PlatformBitmapBase extends Object*)
TYPE
  PlatformBitmapBase* = POINTER TO PlatformBitmapBaseDesc;
  PlatformBitmapBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PlatformBitmapBase__sinit: BOOLEAN;
PROCEDURE PlatformBitmapBase__clinit*();
BEGIN
    IF PlatformBitmapBase__sinit THEN RETURN END;
    PlatformBitmapBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlatformBitmapBase__clinit;
PROCEDURE PlatformBitmapBase__initFields*(this: PlatformBitmapBase);
BEGIN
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
PROCEDURE (VAR this: PlatformBitmapBaseDesc) m_getImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullImage__sget_NULL_IMAGE();
    RETURN NIL;
END m_getImage_0__p_rO;

