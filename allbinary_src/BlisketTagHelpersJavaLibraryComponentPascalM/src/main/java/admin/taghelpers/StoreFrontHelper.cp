(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StoreFrontHelper extends TagHelper*)
TYPE
  StoreFrontHelper* = POINTER TO StoreFrontHelperDesc;
  StoreFrontHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_storeFrontInterface*: Object;
    f_currentLocation*: Object;
    f_currentHomeLocation*: Object;
  END;
VAR
  StoreFrontHelper__sinit: BOOLEAN;
PROCEDURE StoreFrontHelper__clinit*();
BEGIN
    IF StoreFrontHelper__sinit THEN RETURN END;
    StoreFrontHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontHelper__clinit;
PROCEDURE StoreFrontHelper__initFields*(this: StoreFrontHelper);
BEGIN
END StoreFrontHelper__initFields;
PROCEDURE StoreFrontHelper__init_2__pOO*(this: StoreFrontHelper; l_hashMap: Object; l_pageContext: Object);
  VAR
    l_storeName: Object;
    l_stringUtil: Object;
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_storeName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_storeName # NIL) THEN
            this.f_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            this.f_currentLocation := jm_all_1__hT__cReplace(Replace__new_2__hTT(jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()), jr_str("%20")), jr_concat(jm_getCurrentHostName_0__h__cStoreFrontInterface(this.f_storeFrontInterface), jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(this.f_storeFrontInterface)));
            IF jr_exc # NIL THEN RETURN END;
            this.f_currentHomeLocation := jm_all_1__hT__cReplace(Replace__new_2__hTT(jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()), jr_str("%20")), jr_concat(jm_getCurrentHomeHostName_0__h__cStoreFrontInterface(this.f_storeFrontInterface), jm_getCurrentHomeHostNamePath_0__h__cStoreFrontInterface(this.f_storeFrontInterface)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_stringUtil := StringUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_storeFrontInterface := StoreFront__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_currentLocation := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
            IF jr_exc # NIL THEN RETURN END;
            this.f_currentHomeLocation := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END StoreFrontHelper__init_2__pOO;
PROCEDURE StoreFrontHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: StoreFrontHelper;
BEGIN
    StoreFrontHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontHelper__new_2__pOO;
PROCEDURE (VAR this: StoreFrontHelperDesc) m_getCurrentLocation_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_currentLocation;
    RETURN NIL;
END m_getCurrentLocation_0__p_rT;
PROCEDURE (VAR this: StoreFrontHelperDesc) m_getCurrentHomeLocation_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_currentHomeLocation;
    RETURN NIL;
END m_getCurrentHomeLocation_0__p_rT;

