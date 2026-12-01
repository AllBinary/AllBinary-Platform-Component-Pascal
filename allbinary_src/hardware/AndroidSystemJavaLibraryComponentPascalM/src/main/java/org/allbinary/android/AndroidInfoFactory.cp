(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android*)

(*jclass AndroidInfoFactory extends Object*)
TYPE
  AndroidInfoFactory* = POINTER TO AndroidInfoFactoryDesc;
  AndroidInfoFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_version*: INTEGER;
  END;
VAR
  AndroidInfoFactory__sinit: BOOLEAN;
  AndroidInfoFactory__sv_instance*: Object;
PROCEDURE AndroidInfoFactory__sget_instance*(): Object; BEGIN AndroidInfoFactory__clinit(); RETURN AndroidInfoFactory__sv_instance END AndroidInfoFactory__sget_instance;
PROCEDURE AndroidInfoFactory__sset_instance*(v: Object): Object; BEGIN AndroidInfoFactory__clinit(); AndroidInfoFactory__sv_instance := v; RETURN v END AndroidInfoFactory__sset_instance;
PROCEDURE AndroidInfoFactory__clinit*();
BEGIN
    IF AndroidInfoFactory__sinit THEN RETURN END;
    AndroidInfoFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidInfoFactory__sv_instance := AndroidInfoFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AndroidInfoFactory__clinit;
PROCEDURE AndroidInfoFactory__initFields*(this: AndroidInfoFactory);
BEGIN
    this.f_version := Integer__s_parseInt_1__hU(jgetf_SDK(Build__sget_VERSION()));
    IF jr_exc # NIL THEN RETURN END;
END AndroidInfoFactory__initFields;
PROCEDURE AndroidInfoFactory__init_0__p*(this: AndroidInfoFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidInfoFactory__init_0__p;
PROCEDURE AndroidInfoFactory__new_0__p*(): Object;
  VAR this: AndroidInfoFactory;
BEGIN
    AndroidInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidInfoFactory__new_0__p;
PROCEDURE AndroidInfoFactory__s_getInstance_0__p*(): Object;
BEGIN
    AndroidInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AndroidInfoFactory__sget_instance();
    RETURN NIL;
END AndroidInfoFactory__s_getInstance_0__p;
PROCEDURE (VAR this: AndroidInfoFactoryDesc) m_getVersion_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_version;
    RETURN 0;
END m_getVersion_0__p_rI;

