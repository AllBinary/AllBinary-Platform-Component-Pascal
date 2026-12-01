(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass PropertiesTag extends CommandTag*)
TYPE
  PropertiesTag* = POINTER TO PropertiesTagDesc;
  PropertiesTagDesc* = EXTENSIBLE RECORD (CommandTagDesc)
    f_logUtil*: Object;
    f_propertiesHashMap*: Object;
  END;
VAR
  PropertiesTag__sinit: BOOLEAN;
PROCEDURE PropertiesTag__clinit*();
BEGIN
    IF PropertiesTag__sinit THEN RETURN END;
    PropertiesTag__sinit := TRUE;
    CommandTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PropertiesTag__clinit;
PROCEDURE PropertiesTag__initFields*(this: PropertiesTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PropertiesTag__initFields;
PROCEDURE PropertiesTag__init_0__p*(this: PropertiesTag);
BEGIN
    CommandTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PropertiesTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END PropertiesTag__init_0__p;
PROCEDURE PropertiesTag__new_0__p*(): Object;
  VAR this: PropertiesTag;
BEGIN
    PropertiesTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PropertiesTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PropertiesTag__new_0__p;
PROCEDURE (VAR this: PropertiesTagDesc) m_getPropertiesHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_propertiesHashMap;
    RETURN NIL;
END m_getPropertiesHashMap_0__p_rO;
PROCEDURE (VAR this: PropertiesTagDesc) m_doEndTag_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Tag Ended"), this.jself, jr_str("doEndTag"));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN PropertiesTag__uget_EVAL_PAGE(this.jself);
    RETURN 0;
END m_doEndTag_0__p_rI;

