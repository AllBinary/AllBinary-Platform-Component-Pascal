(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass MultipartRequestParamForwardHelper extends Object*)
TYPE
  MultipartRequestParamForwardHelper* = POINTER TO MultipartRequestParamForwardHelperDesc;
  MultipartRequestParamForwardHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_pageContext*: Object;
    f_requestMapInterface*: Object;
    f_page*: Object;
    f_command*: Object;
    f_paramVector*: Object;
  END;
VAR
  MultipartRequestParamForwardHelper__sinit: BOOLEAN;
PROCEDURE MultipartRequestParamForwardHelper__clinit*();
BEGIN
    IF MultipartRequestParamForwardHelper__sinit THEN RETURN END;
    MultipartRequestParamForwardHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultipartRequestParamForwardHelper__clinit;
PROCEDURE MultipartRequestParamForwardHelper__initFields*(this: MultipartRequestParamForwardHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MultipartRequestParamForwardHelper__initFields;
PROCEDURE MultipartRequestParamForwardHelper__init_5__pOTTOO*(this: MultipartRequestParamForwardHelper; l_parentHelperTag: Object; l_page: Object; l_command: Object; l_paramVector: Object; l_pageContext: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultipartRequestParamForwardHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pageContext := l_pageContext;
        this.f_page := l_page;
        this.f_command := l_command;
        this.f_paramVector := l_paramVector;
        this.f_requestMapInterface := jm_getRequestMapInterface_1__hO__cInventoryItemViewParentTagHelper(InventoryItemViewParentTagHelper__s_getInstance_0__h(), l_parentHelperTag);
        IF jr_exc # NIL THEN RETURN END;
END MultipartRequestParamForwardHelper__init_5__pOTTOO;
PROCEDURE MultipartRequestParamForwardHelper__new_5__pOTTOO*(l_parentHelperTag: Object; l_page: Object; l_command: Object; l_paramVector: Object; l_pageContext: Object): Object;
  VAR this: MultipartRequestParamForwardHelper;
BEGIN
    MultipartRequestParamForwardHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipartRequestParamForwardHelper__init_5__pOTTOO(this, l_parentHelperTag, l_page, l_command, l_paramVector, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipartRequestParamForwardHelper__new_5__pOTTOO;
PROCEDURE (VAR this: MultipartRequestParamForwardHelperDesc) m_forward_0__p_rV*(), EXTENSIBLE;
  VAR
    l_params: Object;
    l_stringBuffer: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70870: Object;
    jexc_N70870: Object;
    jtbrk_N70870: BOOLEAN;
    jtcont_N70870: BOOLEAN;
  PROCEDURE jtry_N70870();
  BEGIN
            IF MultipartRequestParamForwardHelper__u_shouldForward_0__h(this.jself) THEN
                l_params := MultipartRequestParamForwardHelper__u_getParams_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_page);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_params);
                IF jr_exc # NIL THEN RETURN END;
                jm_forward_1__hT__cPageContext(this.f_pageContext, jm_toString_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70870;
BEGIN
        jtbrk_N70870 := FALSE; jtcont_N70870 := FALSE; jres_N70870 := NIL;
        jtry_N70870(); jres_N70870 := jr_takeExc();
        IF jres_N70870 # NIL THEN
            jexc_N70870 := jr_excObj(jres_N70870);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70870) THEN
                l_e := jexc_N70870;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("forward()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70870);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_forward_0__p_rV;
PROCEDURE (VAR this: MultipartRequestParamForwardHelperDesc) m_getParams_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_AMP: Object;
    l_QUESTION: Object;
    l_EQUALS: Object;
    l_hashMap: Object;
    l_stringBuffer: Object;
    l_size: INTEGER;
    l_key: Object;
    l_value: Object;
    l_index: INTEGER;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_AMP := jgetf_AMPERSAND__cCommonSeps(l_commonSeps);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_QUESTION := jgetf_QUESTION__cCommonSeps(l_commonSeps);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_EQUALS := jgetf_EQUALS__cCommonSeps(l_commonSeps);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_getRequestHashMap_0__h__cRequestMapInterface(this.f_requestMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_paramVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(jm_get_1__hI__cBasicArrayList(this.f_paramVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index # 0) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_AMP);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_QUESTION);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_EQUALS);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_value);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getParams_0__p_rT;
PROCEDURE (VAR this: MultipartRequestParamForwardHelperDesc) m_shouldForward_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_requestCommand: Object;
BEGIN
        l_hashMap := jm_getRequestHashMap_0__h__cRequestMapInterface(this.f_requestMapInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_requestCommand := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, GLOBALS2__sget_ADMINCOMMAND()));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_command) OR (((~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_requestCommand)) & (jm_compareTo_1__hT__cString(this.f_command, l_requestCommand) = 0)))) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_shouldForward_0__p_rZ;

