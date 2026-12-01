(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.resource*)

(*jclass ResourceUtil extends Object*)
TYPE
  ResourceUtil* = POINTER TO ResourceUtilDesc;
  ResourceUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_context*: Object;
    f_resources*: Object;
    f_hashMap*: Object;
  END;
VAR
  ResourceUtil__sinit: BOOLEAN;
  ResourceUtil__sv_instance*: Object;
PROCEDURE ResourceUtil__sget_instance*(): Object; BEGIN ResourceUtil__clinit(); RETURN ResourceUtil__sv_instance END ResourceUtil__sget_instance;
PROCEDURE ResourceUtil__sset_instance*(v: Object): Object; BEGIN ResourceUtil__clinit(); ResourceUtil__sv_instance := v; RETURN v END ResourceUtil__sset_instance;
PROCEDURE ResourceUtil__clinit*();
BEGIN
    IF ResourceUtil__sinit THEN RETURN END;
    ResourceUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ResourceUtil__sv_instance := ResourceUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ResourceUtil__clinit;
PROCEDURE ResourceUtil__initFields*(this: ResourceUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_context := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_resources := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashMap := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ResourceUtil__initFields;
PROCEDURE ResourceUtil__s_getInstance_0__p*(): Object;
BEGIN
    ResourceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ResourceUtil__sget_instance();
    RETURN NIL;
END ResourceUtil__s_getInstance_0__p;
PROCEDURE ResourceUtil__init_0__p*(this: ResourceUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ResourceUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ResourceUtil__init_0__p;
PROCEDURE ResourceUtil__new_0__p*(): Object;
  VAR this: ResourceUtil;
BEGIN
    ResourceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResourceUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResourceUtil__new_0__p;
PROCEDURE (VAR this: ResourceUtilDesc) m_setLoadingPaths_2__pTT_rV*(l_path: Object; l_ext: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h()), this.jself, jr_str("setLoadingPaths"));
        IF jr_exc # NIL THEN RETURN END;
END m_setLoadingPaths_2__pTT_rV;
PROCEDURE (VAR this: ResourceUtilDesc) m_getContext_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Context(this.f_context);
    RETURN NIL;
END m_getContext_0__p_rO;
PROCEDURE (VAR this: ResourceUtilDesc) m_setContextFromActivity_1__pO_rV*(l_activity: Object), EXTENSIBLE;
BEGIN
        this.f_context := l_activity;
END m_setContextFromActivity_1__pO_rV;
PROCEDURE (VAR this: ResourceUtilDesc) m_setContext_1__pO_rV*(l_aContext: Object), EXTENSIBLE;
BEGIN
        this.f_context := l_aContext;
END m_setContext_1__pO_rV;
PROCEDURE (VAR this: ResourceUtilDesc) m_getResourceId_1__pT_rO*(l_resource: Object): Object, EXTENSIBLE;
  VAR
    l_value: Object;
BEGIN
        l_value := jcast_Integer(jm_get_1__hT__cABHashtable(this.f_hashMap, l_resource));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (DebugFactory__s_getInstance_0__h() # NoDebug__s_getInstance_0__h()) THEN
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_resource), jgetf_COLON__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_toString_0__h__cInteger(l_value))), this.jself, jr_str("getResourceId"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_value;
    RETURN NIL;
END m_getResourceId_1__pT_rO;
PROCEDURE (VAR this: ResourceUtilDesc) m_addResource_2__pTO_rV*(l_resource: Object; l_value: Object), EXTENSIBLE;
BEGIN
        IF (DebugFactory__s_getInstance_0__h() # NoDebug__s_getInstance_0__h()) THEN
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_resource), jgetf_COLON__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_toString_0__h__cInteger(l_value))), this.jself, jr_str("addResource"));
            IF jr_exc # NIL THEN RETURN END;
            IF ResourceUtil__u_containsDuplicate_2__hTO(this.jself, l_resource, l_value) THEN
                ForcedLogUtil__s_log_2__hTO(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Found Duplicate Resource: ")), l_resource)), this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cABHashtable(this.f_hashMap, l_resource, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_addResource_2__pTO_rV;
PROCEDURE (VAR this: ResourceUtilDesc) m_containsDuplicate_2__pTO_rZ*(l_resource: Object; l_value: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_objectArray: JObjArray;
    l_integer: Object;
    l_index: INTEGER;
BEGIN
        l_objectArray := jm_getKeysAsArray_1__hO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), this.f_hashMap);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := jr_alen(l_objectArray);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_integer := jcast_Integer(jm_get_1__hO__cABHashtable(this.f_hashMap, l_objectArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_resource # l_objectArray.a[l_index]) THEN
                IF (l_value # l_integer) THEN
                    IF (jm_intValue_0__h__cInteger(l_value) = jm_intValue_0__h__cInteger(l_integer)) THEN
                        RETURN TRUE;
                    END;
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_containsDuplicate_2__pTO_rZ;
PROCEDURE (VAR this: ResourceUtilDesc) m_setResources_1__pO_rV*(l_resources: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Resource Loader: ")), jm_getName_0__h(jr_classOf(l_resources)))), this.jself, jr_str("setResources"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_resources := l_resources;
END m_setResources_1__pO_rV;
PROCEDURE (VAR this: ResourceUtilDesc) m_getResourceAsStream_1__pT_rO*(l_resource: Object): Object, EXTENSIBLE;
  VAR
    l_integer: Object;
    l_id: INTEGER;
    l_resources: Object;
    l_inputStream: Object;
BEGIN
        l_integer := jcast_Integer(jm_get_1__hT__cABHashtable(this.f_hashMap, l_resource));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_id := jm_intValue_0__h__cInteger(l_integer);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_resources := (jcast_Resources(this.f_resources));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputStream := jm_openRawResource_1__hI__cResources(l_resources, l_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_inputStream # NIL) THEN
            RETURN l_inputStream;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputStream;
    RETURN NIL;
END m_getResourceAsStream_1__pT_rO;

