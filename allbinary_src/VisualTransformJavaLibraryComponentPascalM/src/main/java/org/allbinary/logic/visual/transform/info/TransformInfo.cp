(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfo extends Object implements TransformInfoInterface*)
TYPE
  TransformInfo* = POINTER TO TransformInfoDesc;
  TransformInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_abeClientInformation*: Object;
    f_isChild*: BOOLEAN;
    f_name*: Object;
    f_storeName*: Object;
    f_objectFileName*: Object;
    f_anyType*: Object;
    f_objectConfigFileName*: Object;
    f_objectConfigInterface*: Object;
    f_template*: Object;
    f_templateFileName*: Object;
    f_dataFileName*: Object;
    f_data*: Object;
  END;
VAR
  TransformInfo__sinit: BOOLEAN;
PROCEDURE TransformInfo__clinit*();
BEGIN
    IF TransformInfo__sinit THEN RETURN END;
    TransformInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfo__clinit;
PROCEDURE TransformInfo__initFields*(this: TransformInfo);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_isChild := FALSE;
    this.f_data := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TransformInfo__initFields;
PROCEDURE TransformInfo__init_0__p*(this: TransformInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfo__init_0__p;
PROCEDURE TransformInfo__new_0__p*(): Object;
  VAR this: TransformInfo;
BEGIN
    TransformInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfo__new_0__p;
PROCEDURE TransformInfo__init_1__pT*(this: TransformInfo; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        TransformInfo__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfo__init_1__pT;
PROCEDURE TransformInfo__new_1__pT*(l_name: Object): Object;
  VAR this: TransformInfo;
BEGIN
    TransformInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfo__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfo__new_1__pT;
PROCEDURE TransformInfo__init_5__pTTTTT*(this: TransformInfo; l_name: Object; l_objectFileName: Object; l_objectConfigFileName: Object; l_templateFileName: Object; l_dataFileName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        TransformInfo__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfo__u_setObjectFile_1__hT(this, l_objectFileName);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfo__u_setObjectConfigFile_1__hT(this, l_objectConfigFileName);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfo__u_setTemplateFile_1__hT(this, l_templateFileName);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfo__u_setDataFile_1__hT(this, l_dataFileName);
        IF jr_exc # NIL THEN RETURN END;
END TransformInfo__init_5__pTTTTT;
PROCEDURE TransformInfo__new_5__pTTTTT*(l_name: Object; l_objectFileName: Object; l_objectConfigFileName: Object; l_templateFileName: Object; l_dataFileName: Object): Object;
  VAR this: TransformInfo;
BEGIN
    TransformInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfo__init_5__pTTTTT(this, l_name, l_objectFileName, l_objectConfigFileName, l_templateFileName, l_dataFileName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfo__new_5__pTTTTT;
PROCEDURE (VAR this: TransformInfoDesc) m_override_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
  VAR
    l_transformInfoData: Object;
    l_stringValidationUtil: Object;
    l_aName: Object;
    l_stringBuffer: Object;
    l_aStoreName: Object;
    l_aObjectFileName: Object;
    l_fileAbPath: Object;
    l_aObject: Object;
    l_fileDataString: Object;
    l_objectConfigFileName: Object;
    l_type: Object;
    l_aTemplateFileName: Object;
    l_aTemplate: Object;
    l_aDataFileName: Object;
    l_aData: Object;
BEGIN
        l_transformInfoData := TransformInfoData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_aName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aName)) THEN
            this.f_name := l_aName;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TransformInfo properties overridden for: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, TransformInfo__u_getName_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\n properties: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cHashMap(l_hashMap));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("override(HashMap hashMap)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_aStoreName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aStoreName)) THEN
            this.f_storeName := l_aStoreName;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_aObjectFileName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_OBJECTFILENAME__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aObjectFileName)) THEN
            this.f_objectFileName := l_aObjectFileName;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_storeName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_fileAbPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_aObject := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_OBJECT__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aObject)) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TransformInfo override view Object for: "), TransformInfo__u_getName_0__h(this.jself)), this.jself, jr_str("override(HashMap hashMap)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_fileDataString := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoObjectData(TransformInfoObjectData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoObjectData(TransformInfoObjectData__s_getInstance_0__h())), AbPath__new_2__hTT(jm_toString_0__h__cAbPath(l_fileAbPath), l_aObject));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_fileDataString # NIL) THEN
                this.f_anyType := l_fileDataString;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_OBJECTCONFIG__cTransformInfoData(l_transformInfoData))))) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TransformInfo override ObjectConfig for: "), TransformInfo__u_getName_0__h(this.jself)), this.jself, jr_str("override(HashMap hashMap)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            TransformInfo__u_setObjectConfig_1__hT(this.jself, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_OBJECTCONFIG__cTransformInfoData(l_transformInfoData))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_objectConfigFileName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_OBJECTCONFIGFILENAME__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_objectConfigFileName)) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TransformInfo override ObjectConfig File for: "), TransformInfo__u_getName_0__h(this.jself)), this.jself, jr_str("override(HashMap hashMap)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            TransformInfo__u_setObjectConfigFile_1__hT(this.jself, l_objectConfigFileName);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_type := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cOutputTypeData(OutputTypeData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_type)) THEN
            IF (TransformInfo__u_getObjectConfigInterface_0__h(this.jself) = NIL) THEN
                TransformInfo__u_setObjectConfigInterface_1__hO(this.jself, TransformInfoObjectConfig__new_1__hO(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setOutputTypeName_1__hT__cTransformInfoObjectConfigInterface(TransformInfo__u_getObjectConfigInterface_0__h(this.jself), l_type);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_aTemplateFileName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_TEMPLATEFILENAME__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aTemplateFileName)) THEN
            this.f_templateFileName := l_aTemplateFileName;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_aTemplate := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_TEMPLATE__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aTemplate)) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TransformInfo override Template for: "), TransformInfo__u_getName_0__h(this.jself)), this.jself, jr_str("override(HashMap hashMap)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_fileDataString := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoTemplateData(TransformInfoTemplateData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoTemplateData(TransformInfoTemplateData__s_getInstance_0__h())), AbPath__new_2__hTT(jm_toString_0__h__cAbPath(l_fileAbPath), l_aTemplate));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_fileDataString)) THEN
                this.f_template := l_fileDataString;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_aDataFileName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_DATAFILENAME__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aDataFileName)) THEN
            this.f_dataFileName := l_aDataFileName;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_aData := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_DATA__cTransformInfoData(l_transformInfoData)));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aData)) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TransformInfo override Data for: "), TransformInfo__u_getName_0__h(this.jself)), this.jself, jr_str("override(HashMap hashMap)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_fileDataString := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoDataData(TransformInfoDataData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoDataData(TransformInfoDataData__s_getInstance_0__h())), AbPath__new_2__hTT(jm_toString_0__h__cAbPath(l_fileAbPath), l_aData));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_fileDataString)) THEN
                this.f_data := l_fileDataString;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Name: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_aName);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nTemp Object File: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_aObject);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nTemp Object Config File: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(TransformInfo__u_getObjectConfigFilePath_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nTemp Template File: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_aTemplate);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nTemp Data File: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_aData);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nStore Name: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_aStoreName);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nObjectFile: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cStringMaker(l_stringBuffer, TransformInfo__u_getObjectFile_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("->TransformInfo"));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("TransformInfoInterface(HashMap)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hOOT__cLogUtil(this.f_logUtil, TransformInfo__u_log_0__h(this.jself), this.jself, jr_str("override"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_override_1__pO_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_log_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Name: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nObject File: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_objectFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nObject Config File Path: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, TransformInfo__u_getObjectConfigFile_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nTemplate File: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_templateFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nData File: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_dataFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nStore Name: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, TransformInfo__u_getObjectFile_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("->TransformInfo"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TransformInfoInterface(HashMap)"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_log_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_value;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeName;
    RETURN NIL;
END m_getStoreName_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_setObject_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        this.f_anyType := l_anyType;
END m_setObject_1__pO_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setObjectFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_objectFileName := l_value;
END m_setObjectFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setTemplate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_template := l_value;
END m_setTemplate_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setTemplateFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_templateFileName := l_value;
END m_setTemplateFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setObjectConfigFileName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_objectConfigFileName := l_value;
END m_setObjectConfigFileName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setObjectConfigFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_objectConfigFileName := l_value;
        TransformInfo__u_setObjectConfigInterface_1__hO(this.jself, jm_getInstance_3__hOOO__cTransformInfoObjectConfigAndManipulatorFactory(TransformInfoObjectConfigAndManipulatorFactory__s_getInstance_0__h(), this.f_abeClientInformation, this.jself, TransformInfo__u_getObjectConfigFilePath_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_setObjectConfigFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setObjectConfig_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_document: Object;
BEGIN
        l_document := DomDocumentHelper__s_create_1__hT(l_value);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfo__u_setObjectConfigInterface_1__hO(this.jself, jm_getInstance_3__hOOO__cTransformInfoObjectConfigAndManipulatorFactory(TransformInfoObjectConfigAndManipulatorFactory__s_getInstance_0__h(), this.f_abeClientInformation, this.jself, l_document));
        IF jr_exc # NIL THEN RETURN END;
END m_setObjectConfig_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setDataFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_dataFileName := l_value;
END m_setDataFile_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_setData_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_data := l_value;
END m_setData_1__pT_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_getObject_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_anyType;
    RETURN NIL;
END m_getObject_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_getObjectFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_objectFileName;
    RETURN NIL;
END m_getObjectFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_getTemplate_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_template;
    RETURN NIL;
END m_getTemplate_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_getTemplateFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_templateFileName;
    RETURN NIL;
END m_getTemplateFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_getTemplateFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbFilePath__new_1__hO(TransformInfo__u_getTemplateFile_0__h(this.jself));
    RETURN NIL;
END m_getTemplateFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_getObjectConfigFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbFilePath__new_1__hO(TransformInfo__u_getObjectConfigFile_0__h(this.jself));
    RETURN NIL;
END m_getObjectConfigFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_getDataFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbFilePath__new_1__hO(TransformInfo__u_getDataFile_0__h(this.jself));
    RETURN NIL;
END m_getDataFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_getObjectConfigFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_objectConfigFileName;
    RETURN NIL;
END m_getObjectConfigFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_getData_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_dataFileString: Object;
    l_fileData: Object;
    l_e: Object;
    l_stringBuffer: Object;
    jres_N83667: Object;
    jexc_N83667: Object;
    jtbrk_N83667: BOOLEAN;
    jtcont_N83667: BOOLEAN;
    jres_N84136: Object;
    jexc_N84136: Object;
    jtbrk_N84136: BOOLEAN;
    jtcont_N84136: BOOLEAN;
  PROCEDURE ^ jtry_N83667();
  PROCEDURE ^ jtry_N84136();
  PROCEDURE jtry_N83667();
  BEGIN
                l_fileData := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoDataData(TransformInfoDataData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoDataData(TransformInfoDataData__s_getInstance_0__h())), TransformInfo__u_getDataFilePath_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, this.f_data)) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Data File overriding existing data: "), jr_strO(TransformInfo__u_getDataFilePath_0__h(this.jself))), this.jself, jr_str("getData()"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                this.f_data := l_fileData;
  END jtry_N83667;
  PROCEDURE jtry_N84136();
  BEGIN
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, this.f_data)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Data: "), XmlDocumentHelper__s_toString_1__hO(DomDocumentHelper__s_create_1__hT(TransformInfo__uget_data(this.jself)))), this.jself, jr_str("getData()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Name: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_name);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nEmpty Data For: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_dataFileString);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nPath: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toFileSystemString_0__h__cAbPath(TransformInfo__u_getDataFilePath_0__h(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("getData()"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84136;
BEGIN
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dataFileString := TransformInfo__u_getDataFile_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_dataFileString)) THEN
            jtbrk_N83667 := FALSE; jtcont_N83667 := FALSE; jres_N83667 := NIL;
            jtry_N83667(); jres_N83667 := jr_takeExc();
            IF jres_N83667 # NIL THEN
                jexc_N83667 := jr_excObj(jres_N83667);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N83667) THEN
                    l_e := jexc_N83667;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Could Not Load Data from: "), jr_strO(TransformInfo__u_getDataFile_0__h(this.jself))), this.jself, jr_str("getData()"), l_e);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N83667);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N84136 := FALSE; jtcont_N84136 := FALSE; jres_N84136 := NIL;
        jtry_N84136(); jres_N84136 := jr_takeExc();
        IF jres_N84136 # NIL THEN
            jexc_N84136 := jr_excObj(jres_N84136);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N84136) THEN
                l_e := jexc_N84136;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Could Not Preview Data: "), this.f_data), this.jself, jr_str("getData()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N84136);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN this.f_data;
    RETURN NIL;
END m_getData_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_getDataDocument_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_localData: Object;
    l_stringValidationUtil: Object;
    l_document: Object;
BEGIN
        l_localData := TransformInfo__u_getData_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_localData) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("No Data So Creating New Document"), this.jself, jr_str("getDataDocument()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN DomDocumentHelper__s_create_0__h();
        ELSE
            l_document := DomDocumentHelper__s_create_1__hT(l_localData);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_document;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getDataDocument_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_getDataFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_dataFileName;
    RETURN NIL;
END m_getDataFile_0__p_rT;
PROCEDURE (VAR this: TransformInfoDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_transformInfoData: Object;
    l_hashMap: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_transformInfoData := TransformInfoData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_NAME__cTransformInfoData(l_transformInfoData), this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), this.f_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_OBJECTFILENAME__cTransformInfoData(l_transformInfoData), this.f_objectFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, jgetf_OBJECT__cTransformInfoData(l_transformInfoData), this.f_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, jgetf_OBJECTCONFIGFILENAME__cTransformInfoData(l_transformInfoData), TransformInfo__u_getObjectConfigFile_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_OBJECTCONFIG__cTransformInfoData(l_transformInfoData), Encoder__s_encode_1__hAB(jm_getBytes_0__h__cString(jm_toString_0__h__cTransformInfoObjectConfigInterface(TransformInfo__u_getObjectConfigInterface_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TEMPLATEFILENAME__cTransformInfoData(l_transformInfoData), this.f_templateFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TEMPLATE__cTransformInfoData(l_transformInfoData), this.f_template);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_DATAFILENAME__cTransformInfoData(l_transformInfoData), this.f_dataFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_DATA__cTransformInfoData(l_transformInfoData), Encoder__s_encode_1__hAB(jm_getBytes_0__h__cString(this.f_data)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, this.f_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, this.f_objectFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_vector, this.f_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_vector, TransformInfo__u_getObjectConfigFile_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, Encoder__s_encode_1__hAB(jm_getBytes_0__h__cString(jm_toString_0__h__cTransformInfoObjectConfigInterface(TransformInfo__u_getObjectConfigInterface_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, this.f_templateFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, this.f_template);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, this.f_dataFileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, Encoder__s_encode_1__hAB(jm_getBytes_0__h__cString(this.f_data)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfo__u_getName_0__h(this.jself);
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_setChild_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_isChild := TRUE;
END m_setChild_0__p_rV;
PROCEDURE (VAR this: TransformInfoDesc) m_isChild_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isChild;
    RETURN FALSE;
END m_isChild_0__p_rZ;
PROCEDURE (VAR this: TransformInfoDesc) m_getObjectConfigInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_objectConfigInterface;
    RETURN NIL;
END m_getObjectConfigInterface_0__p_rO;
PROCEDURE (VAR this: TransformInfoDesc) m_setObjectConfigInterface_1__pO_rV*(l_objectConfigInterface: Object), EXTENSIBLE;
BEGIN
        this.f_objectConfigInterface := l_objectConfigInterface;
END m_setObjectConfigInterface_1__pO_rV;

