(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass Globals extends Object*)
TYPE
  Globals* = POINTER TO GlobalsDesc;
  GlobalsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  Globals__sinit: BOOLEAN;
  Globals__sv_instance*: Object;
PROCEDURE Globals__sget_instance*(): Object; BEGIN Globals__clinit(); RETURN Globals__sv_instance END Globals__sget_instance;
PROCEDURE Globals__sset_instance*(v: Object): Object; BEGIN Globals__clinit(); Globals__sv_instance := v; RETURN v END Globals__sset_instance;
PROCEDURE Globals__clinit*();
BEGIN
    IF Globals__sinit THEN RETURN END;
    Globals__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Globals__sv_instance := Globals__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Globals__clinit;
PROCEDURE Globals__initFields*(this: Globals);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Globals__initFields;
PROCEDURE Globals__s_getInstance_0__p*(): Object;
BEGIN
    Globals__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Globals__sget_instance();
    RETURN NIL;
END Globals__s_getInstance_0__p;
PROCEDURE Globals__init_0__p*(this: Globals);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Globals__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Globals__init_0__p;
PROCEDURE Globals__new_0__p*(): Object;
  VAR this: Globals;
BEGIN
    Globals__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Globals__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Globals__new_0__p;
PROCEDURE (VAR this: GlobalsDesc) m_init_2__pOT_rV*(l_classLoader: Object; l_pathString: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_appUrlGlobals: Object;
    l_stringBuffer: Object;
    l_stringValidationUtil: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_appUrlGlobals := AppUrlGlobals__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setWebappPath_1__hT__cAppUrlGlobals(l_appUrlGlobals, l_pathString);
        IF jr_exc # NIL THEN RETURN END;
        URLGLOBALS__s_init_1__hO(l_appUrlGlobals);
        IF jr_exc # NIL THEN RETURN END;
        WebappClassLoaderInfo__s_setLoader_1__hO(l_classLoader);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Setting Up AllBinary System Configuration Args: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_pathString);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" ClassLoader: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(l_classLoader)));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_pathString) THEN
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("No Path Provided. Using Process Path: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_pathString);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUALS__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Webapp Path Set To: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOT_rV;

