(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.workflow*)

(*jclass RequestWorkFlowFactory extends Object*)
TYPE
  RequestWorkFlowFactory* = POINTER TO RequestWorkFlowFactoryDesc;
  RequestWorkFlowFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RequestWorkFlowFactory__sinit: BOOLEAN;
PROCEDURE RequestWorkFlowFactory__clinit*();
BEGIN
    IF RequestWorkFlowFactory__sinit THEN RETURN END;
    RequestWorkFlowFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RequestWorkFlowFactory__clinit;
PROCEDURE RequestWorkFlowFactory__initFields*(this: RequestWorkFlowFactory);
BEGIN
END RequestWorkFlowFactory__initFields;
PROCEDURE RequestWorkFlowFactory__init_0__p*(this: RequestWorkFlowFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RequestWorkFlowFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RequestWorkFlowFactory__init_0__p;
PROCEDURE RequestWorkFlowFactory__new_0__p*(): Object;
  VAR this: RequestWorkFlowFactory;
BEGIN
    RequestWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RequestWorkFlowFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RequestWorkFlowFactory__new_0__p;
PROCEDURE RequestWorkFlowFactory__s_getInstance_4__pOOOO*(l_request: Object; l_response: Object; l_servletConfig: Object; l_servletContext: Object): Object;
  VAR
    l_httpRequest: Object;
    l_requestCommand: Object;
    l_index: INTEGER;
    l_storeName: Object;
    l_requestName: Object;
BEGIN
    RequestWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_httpRequest := jcast_HttpServletRequest(l_request);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_requestCommand := jm_getPathInfo_0__h__cHttpServletRequest(l_httpRequest);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := jm_indexOf_1__hT__cString(l_requestCommand, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeName := jm_substring_2__hII__cString(l_requestCommand, 0, l_index);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_requestName := jm_substring_2__hII__cString(l_requestCommand, l_index, jm_length_0__h__cString(l_requestCommand));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_get_2__hTT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), l_requestName, l_storeName);
    RETURN NIL;
END RequestWorkFlowFactory__s_getInstance_4__pOOOO;
PROCEDURE RequestWorkFlowFactory__s_getInstance_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR
    l_workFlowName: Object;
    l_weblisketSession: Object;
    l_storeName: Object;
BEGIN
    RequestWorkFlowFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_workFlowName := jcast_String(jm_getParameter_1__hT(jm_getRequest_0__h__cPageContext(l_pageContext), jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeName := jm_getStoreName_0__h__cWeblisketSession(l_weblisketSession);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_get_2__hTT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), l_workFlowName, l_storeName);
    RETURN NIL;
END RequestWorkFlowFactory__s_getInstance_2__pOO;

