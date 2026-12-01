(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system*)

(*jclass PlatformAssetManager extends Object*)
TYPE
  PlatformAssetManager* = POINTER TO PlatformAssetManagerDesc;
  PlatformAssetManagerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PlatformAssetManager__sinit: BOOLEAN;
  PlatformAssetManager__sv_instance*: Object;
PROCEDURE PlatformAssetManager__sget_instance*(): Object; BEGIN PlatformAssetManager__clinit(); RETURN PlatformAssetManager__sv_instance END PlatformAssetManager__sget_instance;
PROCEDURE PlatformAssetManager__sset_instance*(v: Object): Object; BEGIN PlatformAssetManager__clinit(); PlatformAssetManager__sv_instance := v; RETURN v END PlatformAssetManager__sset_instance;
PROCEDURE PlatformAssetManager__clinit*();
BEGIN
    IF PlatformAssetManager__sinit THEN RETURN END;
    PlatformAssetManager__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlatformAssetManager__sv_instance := PlatformAssetManager__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlatformAssetManager__clinit;
PROCEDURE PlatformAssetManager__initFields*(this: PlatformAssetManager);
BEGIN
END PlatformAssetManager__initFields;
PROCEDURE PlatformAssetManager__init_0__p*(this: PlatformAssetManager);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlatformAssetManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlatformAssetManager__init_0__p;
PROCEDURE PlatformAssetManager__new_0__p*(): Object;
  VAR this: PlatformAssetManager;
BEGIN
    PlatformAssetManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlatformAssetManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlatformAssetManager__new_0__p;
PROCEDURE PlatformAssetManager__s_getInstance_0__p*(): Object;
BEGIN
    PlatformAssetManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PlatformAssetManager__sget_instance();
    RETURN NIL;
END PlatformAssetManager__s_getInstance_0__p;
PROCEDURE (VAR this: PlatformAssetManagerDesc) m_getResourceAsStream_1__pT_rO*(l_resource: Object): Object, EXTENSIBLE;
  VAR
    l_resourceUtil: Object;
    l_inputStream: Object;
BEGIN
        l_resourceUtil := ResourceUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputStream := jm_getResourceAsStream_1__hT__cResourceUtil(l_resourceUtil, l_resource);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputStream;
    RETURN NIL;
END m_getResourceAsStream_1__pT_rO;

