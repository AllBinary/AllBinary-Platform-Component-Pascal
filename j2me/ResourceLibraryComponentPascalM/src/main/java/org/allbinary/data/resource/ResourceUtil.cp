(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.resource*)

(*jclass ResourceUtil extends Object*)
TYPE
  ResourceUtil* = POINTER TO ResourceUtilDesc;
  ResourceUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ResourceUtil__sinit: BOOLEAN;
  ResourceUtil__sv_classLoader*: Object;
  ResourceUtil__sv_instance*: Object;
PROCEDURE ResourceUtil__sget_classLoader*(): Object; BEGIN ResourceUtil__clinit(); RETURN ResourceUtil__sv_classLoader END ResourceUtil__sget_classLoader;
PROCEDURE ResourceUtil__sset_classLoader*(v: Object): Object; BEGIN ResourceUtil__clinit(); ResourceUtil__sv_classLoader := v; RETURN v END ResourceUtil__sset_classLoader;
PROCEDURE ResourceUtil__sget_instance*(): Object; BEGIN ResourceUtil__clinit(); RETURN ResourceUtil__sv_instance END ResourceUtil__sget_instance;
PROCEDURE ResourceUtil__sset_instance*(v: Object): Object; BEGIN ResourceUtil__clinit(); ResourceUtil__sv_instance := v; RETURN v END ResourceUtil__sset_instance;
PROCEDURE ResourceUtil__clinit*();
BEGIN
    IF ResourceUtil__sinit THEN RETURN END;
    ResourceUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ResourceUtil__sv_classLoader := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    ResourceUtil__sv_instance := ResourceUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ResourceUtil__clinit;
PROCEDURE ResourceUtil__initFields*(this: ResourceUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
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
PROCEDURE (VAR this: ResourceUtilDesc) m_setClassLoader_1__pO_rV*(l_classLoader_j1: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Resource Loader: ")), jm_getName_0__h(jr_classOf(l_classLoader_j1)))), this.jself, jr_str("setClassLoader"));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(ResourceUtil__sget_classLoader(), l_classLoader_j1);
        IF jr_exc # NIL THEN RETURN END;
END m_setClassLoader_1__pO_rV;
PROCEDURE (VAR this: ResourceUtilDesc) m_getResourceAsStream_1__pT_rO*(l_resource: Object): Object, EXTENSIBLE;
  VAR
    l_inputStream: Object;
BEGIN
        l_inputStream := ResourceUtil__u_getResourceAsStreamAtStart_2__hTI(this.jself, l_resource, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_inputStream = NIL) THEN
            l_inputStream := ResourceUtil__u_getResourceAsStreamAtStart_2__hTI(this.jself, l_resource, 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_inputStream = NIL) THEN
                jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Unable to obtain: ")), l_resource))));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputStream;
    RETURN NIL;
END m_getResourceAsStream_1__pT_rO;
PROCEDURE (VAR this: ResourceUtilDesc) m_getResourceAsStreamAtStart_2__pTI_rO*(l_resource: Object; l_startIndex: INTEGER): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_index: INTEGER;
    l_resourcePath: Object;
    l_inputStream: Object;
    l_classLoader_j1: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := jm_indexOf_1__hT__cString(l_resource, jgetf_COLON__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_resourcePath := jm_substring_1__hI__cString(l_resource, (l_index + l_startIndex));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputStream := jm_getResourceAsStream_1__hT(jr_classOf(l_resource), l_resourcePath);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_inputStream # NIL) THEN
            RETURN l_inputStream;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_classLoader_j1 := jcast_ClassLoader(ResourceUtil__sget_classLoader());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputStream := jm_getResourceAsStream_1__hT__cClassLoader(l_classLoader_j1, l_resourcePath);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_inputStream # NIL) THEN
            RETURN l_inputStream;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputStream := jm_getResourceAsStream_1__hT__cClassLoader(jm_getContextClassLoader_0__h__cThread(Thread__s_currentThread_0__h()), l_resourcePath);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_inputStream # NIL) THEN
            RETURN l_inputStream;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputStream;
    RETURN NIL;
END m_getResourceAsStreamAtStart_2__pTI_rO;
PROCEDURE (VAR this: ResourceUtilDesc) m_addResource_2__pTO_rV*(l_resource: Object; l_value: Object), EXTENSIBLE;
BEGIN
END m_addResource_2__pTO_rV;

