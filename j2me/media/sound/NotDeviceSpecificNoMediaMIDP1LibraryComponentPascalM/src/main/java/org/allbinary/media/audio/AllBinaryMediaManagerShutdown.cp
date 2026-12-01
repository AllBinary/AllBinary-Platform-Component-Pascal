(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass AllBinaryMediaManagerShutdown extends Object*)
TYPE
  AllBinaryMediaManagerShutdown* = POINTER TO AllBinaryMediaManagerShutdownDesc;
  AllBinaryMediaManagerShutdownDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AllBinaryMediaManagerShutdown__sinit: BOOLEAN;
  AllBinaryMediaManagerShutdown__sv_instance*: Object;
PROCEDURE AllBinaryMediaManagerShutdown__sget_instance*(): Object; BEGIN AllBinaryMediaManagerShutdown__clinit(); RETURN AllBinaryMediaManagerShutdown__sv_instance END AllBinaryMediaManagerShutdown__sget_instance;
PROCEDURE AllBinaryMediaManagerShutdown__sset_instance*(v: Object): Object; BEGIN AllBinaryMediaManagerShutdown__clinit(); AllBinaryMediaManagerShutdown__sv_instance := v; RETURN v END AllBinaryMediaManagerShutdown__sset_instance;
PROCEDURE AllBinaryMediaManagerShutdown__clinit*();
BEGIN
    IF AllBinaryMediaManagerShutdown__sinit THEN RETURN END;
    AllBinaryMediaManagerShutdown__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMediaManagerShutdown__sv_instance := AllBinaryMediaManagerShutdown__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManagerShutdown__clinit;
PROCEDURE AllBinaryMediaManagerShutdown__initFields*(this: AllBinaryMediaManagerShutdown);
BEGIN
END AllBinaryMediaManagerShutdown__initFields;
PROCEDURE AllBinaryMediaManagerShutdown__init_0__p*(this: AllBinaryMediaManagerShutdown);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryMediaManagerShutdown__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManagerShutdown__init_0__p;
PROCEDURE AllBinaryMediaManagerShutdown__new_0__p*(): Object;
  VAR this: AllBinaryMediaManagerShutdown;
BEGIN
    AllBinaryMediaManagerShutdown__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryMediaManagerShutdown__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryMediaManagerShutdown__new_0__p;
PROCEDURE AllBinaryMediaManagerShutdown__s_shutdown_1__pO*(l_soundsFactoryInterface: Object);
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
BEGIN
    AllBinaryMediaManagerShutdown__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), AllBinaryMediaManagerShutdown__uget_instance(NIL), jr_str("shutdown"));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryMediaManager__s_shutdown_1__hO(l_soundsFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryMediaManagerShutdown__s_shutdown_1__pO;

