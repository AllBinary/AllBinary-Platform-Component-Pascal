(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context*)

(*jclass AbContext extends Object*)
TYPE
  AbContext* = POINTER TO AbContextDesc;
  AbContextDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_propertiesHashMap*: Object;
    f_pageContext*: Object;
  END;
VAR
  AbContext__sinit: BOOLEAN;
PROCEDURE AbContext__clinit*();
BEGIN
    IF AbContext__sinit THEN RETURN END;
    AbContext__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbContext__clinit;
PROCEDURE AbContext__initFields*(this: AbContext);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbContext__initFields;
PROCEDURE AbContext__init_2__pOO*(this: AbContext; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbContext__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Properties HashMap: "), jm_toString_0__h__cHashMap(l_propertiesHashMap)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_propertiesHashMap := l_propertiesHashMap;
        this.f_pageContext := l_pageContext;
END AbContext__init_2__pOO;
PROCEDURE AbContext__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: AbContext;
BEGIN
    AbContext__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbContext__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbContext__new_2__pOO;
PROCEDURE (VAR this: AbContextDesc) m_getWeblisketSession_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN WeblisketSession__new_2__hOO(this.f_propertiesHashMap, AbContext__uget_pageContext(this.jself));
    RETURN NIL;
END m_getWeblisketSession_0__p_rO;
PROCEDURE (VAR this: AbContextDesc) m_getPageContext_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pageContext;
    RETURN NIL;
END m_getPageContext_0__p_rO;
PROCEDURE (VAR this: AbContextDesc) m_getPropertiesHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_propertiesHashMap;
    RETURN NIL;
END m_getPropertiesHashMap_0__p_rO;

