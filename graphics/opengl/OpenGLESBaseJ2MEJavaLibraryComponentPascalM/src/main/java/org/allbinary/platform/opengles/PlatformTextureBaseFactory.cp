(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.platform.opengles*)

(*jclass PlatformTextureBaseFactory extends Object*)
TYPE
  PlatformTextureBaseFactory* = POINTER TO PlatformTextureBaseFactoryDesc;
  PlatformTextureBaseFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  PlatformTextureBaseFactory__sinit: BOOLEAN;
  PlatformTextureBaseFactory__sv_NULL_PLATFORM_TEXTURE_BASE_FACTORY*: Object;
PROCEDURE PlatformTextureBaseFactory__sget_NULL_PLATFORM_TEXTURE_BASE_FACTORY*(): Object; BEGIN PlatformTextureBaseFactory__clinit(); RETURN PlatformTextureBaseFactory__sv_NULL_PLATFORM_TEXTURE_BASE_FACTORY END PlatformTextureBaseFactory__sget_NULL_PLATFORM_TEXTURE_BASE_FACTORY;
PROCEDURE PlatformTextureBaseFactory__sset_NULL_PLATFORM_TEXTURE_BASE_FACTORY*(v: Object): Object; BEGIN PlatformTextureBaseFactory__clinit(); PlatformTextureBaseFactory__sv_NULL_PLATFORM_TEXTURE_BASE_FACTORY := v; RETURN v END PlatformTextureBaseFactory__sset_NULL_PLATFORM_TEXTURE_BASE_FACTORY;
PROCEDURE PlatformTextureBaseFactory__clinit*();
BEGIN
    IF PlatformTextureBaseFactory__sinit THEN RETURN END;
    PlatformTextureBaseFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlatformTextureBaseFactory__sv_NULL_PLATFORM_TEXTURE_BASE_FACTORY := PlatformTextureBaseFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlatformTextureBaseFactory__clinit;
PROCEDURE PlatformTextureBaseFactory__initFields*(this: PlatformTextureBaseFactory);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlatformTextureBaseFactory__initFields;
PROCEDURE PlatformTextureBaseFactory__init_0__p*(this: PlatformTextureBaseFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlatformTextureBaseFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlatformTextureBaseFactory__init_0__p;
PROCEDURE PlatformTextureBaseFactory__new_0__p*(): Object;
  VAR this: PlatformTextureBaseFactory;
BEGIN
    PlatformTextureBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlatformTextureBaseFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlatformTextureBaseFactory__new_0__p;
PROCEDURE (VAR this: PlatformTextureBaseFactoryDesc) m_load_6__pOIIOIZ_rV*(l_gl: Object; l_target: INTEGER; l_level: INTEGER; l_image: Object; l_border: INTEGER; l_flip: BOOLEAN), EXTENSIBLE;
BEGIN
END m_load_6__pOIIOIZ_rV;

