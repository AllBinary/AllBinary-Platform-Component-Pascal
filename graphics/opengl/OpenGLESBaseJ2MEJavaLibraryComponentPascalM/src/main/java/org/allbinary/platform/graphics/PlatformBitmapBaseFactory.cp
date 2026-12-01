(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.platform.graphics*)

(*jclass PlatformBitmapBaseFactory extends Object*)
TYPE
  PlatformBitmapBaseFactory* = POINTER TO PlatformBitmapBaseFactoryDesc;
  PlatformBitmapBaseFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PlatformBitmapBaseFactory__sinit: BOOLEAN;
  PlatformBitmapBaseFactory__sv_NULL_PLATFORM_BITMAP_BASE_FACTORY*: Object;
PROCEDURE PlatformBitmapBaseFactory__sget_NULL_PLATFORM_BITMAP_BASE_FACTORY*(): Object; BEGIN PlatformBitmapBaseFactory__clinit(); RETURN PlatformBitmapBaseFactory__sv_NULL_PLATFORM_BITMAP_BASE_FACTORY END PlatformBitmapBaseFactory__sget_NULL_PLATFORM_BITMAP_BASE_FACTORY;
PROCEDURE PlatformBitmapBaseFactory__sset_NULL_PLATFORM_BITMAP_BASE_FACTORY*(v: Object): Object; BEGIN PlatformBitmapBaseFactory__clinit(); PlatformBitmapBaseFactory__sv_NULL_PLATFORM_BITMAP_BASE_FACTORY := v; RETURN v END PlatformBitmapBaseFactory__sset_NULL_PLATFORM_BITMAP_BASE_FACTORY;
PROCEDURE PlatformBitmapBaseFactory__clinit*();
BEGIN
    IF PlatformBitmapBaseFactory__sinit THEN RETURN END;
    PlatformBitmapBaseFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlatformBitmapBaseFactory__sv_NULL_PLATFORM_BITMAP_BASE_FACTORY := PlatformBitmapBaseFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlatformBitmapBaseFactory__clinit;
PROCEDURE PlatformBitmapBaseFactory__initFields*(this: PlatformBitmapBaseFactory);
BEGIN
END PlatformBitmapBaseFactory__initFields;
PROCEDURE PlatformBitmapBaseFactory__init_0__p*(this: PlatformBitmapBaseFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlatformBitmapBaseFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlatformBitmapBaseFactory__init_0__p;
PROCEDURE PlatformBitmapBaseFactory__new_0__p*(): Object;
  VAR this: PlatformBitmapBaseFactory;
BEGIN
    PlatformBitmapBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlatformBitmapBaseFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlatformBitmapBaseFactory__new_0__p;
PROCEDURE (VAR this: PlatformBitmapBaseFactoryDesc) m_createBitmap_1__pO_rO*(l_image: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createBitmap_1__pO_rO;

