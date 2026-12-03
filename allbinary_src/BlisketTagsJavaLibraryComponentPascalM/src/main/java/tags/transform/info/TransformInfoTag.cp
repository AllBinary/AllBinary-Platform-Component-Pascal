(* Generated Code Do Not Modify *)
(*jpackage tags.transform.info*)

(*jclass TransformInfoTag extends ModifyTag*)
TYPE
  TransformInfoTag* = POINTER TO TransformInfoTagDesc;
  TransformInfoTagDesc* = EXTENSIBLE RECORD (ModifyTagDesc)
    f_logUtil*: Object;
    f_name*: Object;
    f_storeName*: Object;
    f_objectFile*: Object;
    f_anyType*: Object;
    f_objectConfigFile*: Object;
    f_objectConfig*: Object;
    f_templateFile*: Object;
    f_template*: Object;
    f_dataFile*: Object;
    f_data*: Object;
    f_type*: Object;
  END;
VAR
  TransformInfoTag__sinit: BOOLEAN;
PROCEDURE TransformInfoTag__clinit*();
BEGIN
    IF TransformInfoTag__sinit THEN RETURN END;
    TransformInfoTag__sinit := TRUE;
    ModifyTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoTag__clinit;
PROCEDURE TransformInfoTag__initFields*(this: TransformInfoTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoTag__initFields;
PROCEDURE TransformInfoTag__init_0__p*(this: TransformInfoTag);
BEGIN
        ModifyTag__init_1__hO(this, TransformInfoRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoTag__init_0__p;
PROCEDURE TransformInfoTag__new_0__p*(): Object;
  VAR this: TransformInfoTag;
BEGIN
    TransformInfoTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoTag__new_0__p;
PROCEDURE TransformInfoTag__init_1__pO*(this: TransformInfoTag; l_tagHelperFactoryInterface: Object);
BEGIN
        ModifyTag__init_1__hO(this, l_tagHelperFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoTag__init_1__pO;
PROCEDURE TransformInfoTag__new_1__pO*(l_tagHelperFactoryInterface: Object): Object;
  VAR this: TransformInfoTag;
BEGIN
    TransformInfoTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoTag__init_1__pO(this, l_tagHelperFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoTag__new_1__pO;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_name);
        IF jr_exc # NIL THEN RETURN END;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), this.f_storeName);
        IF jr_exc # NIL THEN RETURN END;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setObjectFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_objectFile := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_OBJECTFILENAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_objectFile);
        IF jr_exc # NIL THEN RETURN END;
END m_setObjectFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setObject_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_anyType := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_OBJECT__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_anyType);
        IF jr_exc # NIL THEN RETURN END;
END m_setObject_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setTemplateFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_templateFile := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_TEMPLATEFILENAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_templateFile);
        IF jr_exc # NIL THEN RETURN END;
END m_setTemplateFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setTemplate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_template := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_TEMPLATE__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_template);
        IF jr_exc # NIL THEN RETURN END;
END m_setTemplate_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setDataFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_dataFile := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_DATAFILENAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_dataFile);
        IF jr_exc # NIL THEN RETURN END;
END m_setDataFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setData_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_data := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_DATA__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_data);
        IF jr_exc # NIL THEN RETURN END;
END m_setData_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setObjectConfigFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_objectConfigFile := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_OBJECTCONFIGFILENAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_objectConfigFile);
        IF jr_exc # NIL THEN RETURN END;
END m_setObjectConfigFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setObjectConfig_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_objectConfig := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_OBJECTCONFIG__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), this.f_objectConfig);
        IF jr_exc # NIL THEN RETURN END;
END m_setObjectConfig_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_setType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_type := l_value;
        jm_put_2__hTT__cHashMap(TransformInfoTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_NAME__cOutputTypeData(OutputTypeData__s_getInstance_0__h()), this.f_type);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TransformInfoTag type set: "), this.f_type), this.jself, jr_str("setType"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setType_1__pT_rV;
PROCEDURE (VAR this: TransformInfoTagDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: TransformInfoTagDesc) m_getObjectFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_objectFile;
    RETURN NIL;
END m_getObjectFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71620: Object;
    jexc_N71620: Object;
    jtbrk_N71620: BOOLEAN;
    jtcont_N71620: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71620();
  BEGIN
            jretv := TransformInfoTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N71620;
BEGIN
        jtbrk_N71620 := FALSE; jtcont_N71620 := FALSE; jres_N71620 := NIL;
        jtry_N71620(); jres_N71620 := jr_takeExc();
        IF jres_N71620 # NIL THEN
            jexc_N71620 := jr_excObj(jres_N71620);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N71620) THEN
                l_e := jexc_N71620;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TransformInfoTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71620);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

