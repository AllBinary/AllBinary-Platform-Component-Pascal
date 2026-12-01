(* Generated Code Do Not Modify *)
(*jpackage workflows.template.data*)

(*jclass Properties extends Object*)
TYPE
  Properties* = POINTER TO PropertiesDesc;
  PropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_propertiesHashMap*: Object;
  END;
VAR
  Properties__sinit: BOOLEAN;
PROCEDURE Properties__clinit*();
BEGIN
    IF Properties__sinit THEN RETURN END;
    Properties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Properties__clinit;
PROCEDURE Properties__initFields*(this: Properties);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Properties__initFields;
PROCEDURE Properties__init_0__p*(this: Properties);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Properties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Start/Tag"), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END Properties__init_0__p;
PROCEDURE Properties__new_0__p*(): Object;
  VAR this: Properties;
BEGIN
    Properties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Properties__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Properties__new_0__p;
PROCEDURE (VAR this: PropertiesDesc) m_getPropertiesHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_propertiesHashMap;
    RETURN NIL;
END m_getPropertiesHashMap_0__p_rO;
PROCEDURE (VAR this: PropertiesDesc) m_doEndTag_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Tag Ended"), this.jself, jr_str("doEndTag"));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN TagSupport__sget_EVAL_PAGE();
    RETURN 0;
END m_doEndTag_0__p_rI;

