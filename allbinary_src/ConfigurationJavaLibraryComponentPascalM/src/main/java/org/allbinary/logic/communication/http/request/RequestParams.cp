(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.request*)

(*jclass RequestParams extends Object*)
TYPE
  RequestParams* = POINTER TO RequestParamsDesc;
  RequestParamsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_map*: Object;
    f_KEY*: Object;
    f_VALUE*: Object;
  END;
VAR
  RequestParams__sinit: BOOLEAN;
PROCEDURE RequestParams__clinit*();
BEGIN
    IF RequestParams__sinit THEN RETURN END;
    RequestParams__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RequestParams__clinit;
PROCEDURE RequestParams__initFields*(this: RequestParams);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY := jr_str("Key: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VALUE := jr_str(" Value: ");
    IF jr_exc # NIL THEN RETURN END;
END RequestParams__initFields;
PROCEDURE RequestParams__init_0__p*(this: RequestParams);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RequestParams__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("New RequestParams Size: 0"), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END RequestParams__init_0__p;
PROCEDURE RequestParams__new_0__p*(): Object;
  VAR this: RequestParams;
BEGIN
    RequestParams__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RequestParams__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RequestParams__new_0__p;
PROCEDURE RequestParams__init_1__pO*(this: RequestParams; l_request: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RequestParams__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_map := jm_getParameterMap_0__h__cHttpServletRequest(l_request);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("RequestParams Size: "), jr_strI(jm_size_0__h__cSet(jm_keySet_0__h__cMap(RequestParams__u_getMap_0__h(this))))), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END RequestParams__init_1__pO;
PROCEDURE RequestParams__new_1__pO*(l_request: Object): Object;
  VAR this: RequestParams;
BEGIN
    RequestParams__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RequestParams__init_1__pO(this, l_request);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RequestParams__new_1__pO;
PROCEDURE RequestParams__init_b_1__pO*(this: RequestParams; l_pageContext: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RequestParams__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_map := jm_getParameterMap_0__h(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Request Params Size: "), jr_strI(jm_size_0__h__cSet(jm_keySet_0__h__cMap(RequestParams__u_getMap_0__h(this))))), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END RequestParams__init_b_1__pO;
PROCEDURE RequestParams__new_b_1__pO*(l_pageContext: Object): Object;
  VAR this: RequestParams;
BEGIN
    RequestParams__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RequestParams__init_b_1__pO(this, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RequestParams__new_b_1__pO;
PROCEDURE (VAR this: RequestParamsDesc) m_setMap_1__pO_rV*(l_map: Object), EXTENSIBLE;
BEGIN
        this.f_map := l_map;
END m_setMap_1__pO_rV;
PROCEDURE (VAR this: RequestParamsDesc) m_getMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_map;
    RETURN NIL;
END m_getMap_0__p_rO;
PROCEDURE (VAR this: RequestParamsDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_stringBuffer: Object;
    l_keys: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_values: JObjArray;
    l_i: INTEGER;
    l_e: Object;
    jres_N71783: Object;
    jexc_N71783: Object;
    jtbrk_N71783: BOOLEAN;
    jtcont_N71783: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71783();
  BEGIN
            l_node := jm_createElement_1__hT__cDocument(l_document, RequestData__sget_REQUEST());
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_keys := jm_keySet_0__h__cMap(this.f_map);
            IF jr_exc # NIL THEN RETURN END;
            l_keyArray := jm_toArray_0__h__cSet(l_keys);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jcast_String(l_keyArray.a[l_i]);
                IF jr_exc # NIL THEN RETURN END;
                l_values := jr_toObjArray(jm_get_1__hT__cMap(this.f_map, l_key));
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_KEY);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_VALUE);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_values.a[0]);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("toXmlNode(document)"));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_4__hOTOO(l_document, RequestData__sget_PARAMETER(), String__new_1__hT(l_key), String__new_1__hT(l_values.a[0])));
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N71783;
BEGIN
        jtbrk_N71783 := FALSE; jtcont_N71783 := FALSE; jres_N71783 := NIL;
        jtry_N71783(); jres_N71783 := jr_takeExc();
        IF jres_N71783 # NIL THEN
            jexc_N71783 := jr_excObj(jres_N71783);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71783) THEN
                l_e := jexc_N71783;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode(document)"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71783);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: RequestParamsDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_keys: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_stringBuffer: Object;
    l_key: Object;
    l_values: JObjArray;
    l_i: INTEGER;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keys := jm_keySet_0__h__cMap(this.f_map);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keyArray := jm_toArray_0__h__cSet(l_keys);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(l_keyArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_values := jr_toObjArray(jm_get_1__hT__cMap(this.f_map, l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cHashMap(l_hashMap, String__new_1__hT(l_key), String__new_1__hT(l_values.a[0]));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("RequestParams: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cMap(this.f_map));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\ntoHashMap: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cHashMap(l_hashMap));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;

