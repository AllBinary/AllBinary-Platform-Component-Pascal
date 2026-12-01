(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.request*)

(*jclass NameSpaceRequestParam extends Object*)
TYPE
  NameSpaceRequestParam* = POINTER TO NameSpaceRequestParamDesc;
  NameSpaceRequestParamDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_nameSpaceVector*: Object;
    f_nameSpacePropertiesHashMap*: Object;
    f_value*: Object;
  END;
VAR
  NameSpaceRequestParam__sinit: BOOLEAN;
PROCEDURE NameSpaceRequestParam__clinit*();
BEGIN
    IF NameSpaceRequestParam__sinit THEN RETURN END;
    NameSpaceRequestParam__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NameSpaceRequestParam__clinit;
PROCEDURE NameSpaceRequestParam__initFields*(this: NameSpaceRequestParam);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NameSpaceRequestParam__initFields;
PROCEDURE NameSpaceRequestParam__init_2__pTT*(this: NameSpaceRequestParam; l_nameSpace: Object; l_value: Object);
  VAR
    l_beginIndex: INTEGER;
    l_packages: Object;
    l_sepTokenizer: Object;
    l_nameSpaceWithPropertiesVector: Object;
    l_nameSpaceAndPropertiesTokenizer: Object;
    l_packageIndex: INTEGER;
    l_list: Object;
    l_index: INTEGER;
    l_size: INTEGER;
    l_nameSpaceWithProperties: Object;
    l_nameSpaceAndPropertiesVector: Object;
    l_packageName: Object;
    l_properties: Object;
    l_packagePropertiesHashMap: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NameSpaceRequestParam__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_nameSpaceVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_nameSpacePropertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_value := l_value;
        l_beginIndex := jm_indexOf_1__hT__cString(l_nameSpace, NameSpaceRequestParamData__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        IF (l_beginIndex < 0) THEN
            jr_throw(Exception__new_1__hT(jr_str("Not a NameSpaceRequest")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_packages := jm_substring_1__hI__cString(l_nameSpace, ((l_beginIndex + jm_length_0__h__cString(NameSpaceRequestParamData__sget_NAME())) + jm_length_0__h__cString(NameSpaceRequestParamData__sget_SEP())));
        IF jr_exc # NIL THEN RETURN END;
        l_sepTokenizer := Tokenizer__new_1__hT(NameSpaceRequestParamData__sget_SEP());
        IF jr_exc # NIL THEN RETURN END;
        l_nameSpaceWithPropertiesVector := jm_getTokensFromString_2__hTO__cTokenizer(l_sepTokenizer, l_packages, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("\nSep Tokens: "), jm_toString_0__h__cBasicArrayList(l_nameSpaceWithPropertiesVector)), this, jr_str("NameSpaceRequestParam()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_nameSpaceAndPropertiesTokenizer := Tokenizer__new_1__hT(NameSpaceRequestParamData__sget_PROPERTIES());
        IF jr_exc # NIL THEN RETURN END;
        l_packageIndex := 0;
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        l_size := jm_size_0__h__cBasicArrayList(l_nameSpaceWithPropertiesVector);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_nameSpaceWithProperties := jcast_String(jm_get_1__hI__cBasicArrayList(l_nameSpaceWithPropertiesVector, jr_postincI(l_index)));
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_nameSpaceAndPropertiesVector := jm_getTokensFromString_2__hTO__cTokenizer(l_nameSpaceAndPropertiesTokenizer, l_nameSpaceWithProperties, l_list);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("\nPackageName and PackageName Properties Tokens: "), jm_toString_0__h__cBasicArrayList(l_nameSpaceAndPropertiesVector)), this, jr_str("NameSpaceRequestParam()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayList(l_nameSpaceAndPropertiesVector) > 0) THEN
                l_packageName := jcast_String(jm_get_1__hI__cBasicArrayList(l_nameSpaceAndPropertiesVector, 0));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_packageName = NIL) THEN
                    jr_throw(Exception__new_1__hT(jr_str("Package Name Is Null")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(this.f_nameSpaceVector, l_packageName);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_size_0__h__cBasicArrayList(l_nameSpaceAndPropertiesVector) > 1) THEN
                    l_properties := jcast_String(jm_get_1__hI__cBasicArrayList(l_nameSpaceAndPropertiesVector, 1));
                    IF jr_exc # NIL THEN RETURN END;
                    l_packagePropertiesHashMap := NameSpaceRequestParam__u_generatePackagePropertiesHashMap_1__hT(this, l_properties);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTO__cHashMap(this.f_nameSpacePropertiesHashMap, Integer__s_toString_1__hI(l_packageIndex), l_packagePropertiesHashMap);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_packageIndex := l_packageIndex + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("NameSpace: "), jm_toString_0__h__cBasicArrayList(this.f_nameSpaceVector)), this, jr_str("NameSpaceRequestParam()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END NameSpaceRequestParam__init_2__pTT;
PROCEDURE NameSpaceRequestParam__new_2__pTT*(l_nameSpace: Object; l_value: Object): Object;
  VAR this: NameSpaceRequestParam;
BEGIN
    NameSpaceRequestParam__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NameSpaceRequestParam__init_2__pTT(this, l_nameSpace, l_value);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NameSpaceRequestParam__new_2__pTT;
PROCEDURE (VAR this: NameSpaceRequestParamDesc) m_getPackages_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("NameSpace: "), jm_toString_0__h__cBasicArrayList(this.f_nameSpaceVector)), this.jself, jr_str("getPackages()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_nameSpaceVector;
    RETURN NIL;
END m_getPackages_0__p_rO;
PROCEDURE (VAR this: NameSpaceRequestParamDesc) m_getPackageProperties_1__pI_rO*(l_packageIndex: INTEGER): Object, EXTENSIBLE;
  VAR
    l_packagePropertiesHashMap: Object;
BEGIN
        l_packagePropertiesHashMap := jcast_HashMap(jm_get_1__hT__cHashMap(this.f_nameSpacePropertiesHashMap, Integer__s_toString_1__hI(l_packageIndex)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_packagePropertiesHashMap = NIL) THEN
            l_packagePropertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Package Properties: "), jm_toString_0__h__cHashMap(l_packagePropertiesHashMap)), this.jself, jr_str("getPackagesProperties()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_packagePropertiesHashMap;
    RETURN NIL;
END m_getPackageProperties_1__pI_rO;
PROCEDURE (VAR this: NameSpaceRequestParamDesc) m_getValue_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("\nValue: "), this.f_value), this.jself, jr_str("getValue()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_value;
    RETURN NIL;
END m_getValue_0__p_rT;
PROCEDURE (VAR this: NameSpaceRequestParamDesc) m_generatePackagePropertiesHashMap_1__pT_rO*(l_properties: Object): Object, EXTENSIBLE;
  VAR
    l_propertiesTokenizer: Object;
    l_packagePropertiesHashMap: Object;
    l_propertyVector: Object;
    l_list: Object;
    l_propertyTokenizer: Object;
    l_index: INTEGER;
    l_size: INTEGER;
    l_property: Object;
    l_propertyNameValueVector: Object;
    l_index2: INTEGER;
    l_propertyName: Object;
    l_propertyValue: Object;
BEGIN
        l_propertiesTokenizer := Tokenizer__new_1__hT(NameSpaceRequestParamData__sget_PROPERTIESSEPARATOR());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_packagePropertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_propertyVector := jm_getTokensFromString_2__hTO__cTokenizer(l_propertiesTokenizer, l_properties, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_propertyTokenizer := Tokenizer__new_1__hT(jgetf_EQUALS__cHtmlNameMathData(HtmlNameMathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        l_size := jm_size_0__h__cBasicArrayList(l_propertyVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_property := jcast_String(jm_get_1__hI__cBasicArrayList(l_propertyVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_clear_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_propertyNameValueVector := jm_getTokensFromString_2__hTO__cTokenizer(l_propertyTokenizer, l_property, l_list);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := 0;
            WHILE (l_index2 < jm_size_0__h__cBasicArrayList(l_propertyNameValueVector)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_propertyName := jcast_String(jm_get_1__hI__cBasicArrayList(l_propertyNameValueVector, jr_postincI(l_index2)));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (jm_size_0__h__cBasicArrayList(l_propertyNameValueVector) > 1) THEN
                    l_propertyValue := jcast_String(jm_get_1__hI__cBasicArrayList(l_propertyNameValueVector, jr_postincI(l_index2)));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_strx("\nProperty Name: "), l_propertyName), jr_strx("\nProperty Value: ")), l_propertyValue), this.jself, jr_str("generatePackagePropertiesHashMap()"));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_put_2__hTT__cHashMap(l_packagePropertiesHashMap, l_propertyName, l_propertyValue);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jm_put_2__hTT__cHashMap(l_packagePropertiesHashMap, l_propertyName, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_packagePropertiesHashMap;
    RETURN NIL;
END m_generatePackagePropertiesHashMap_1__pT_rO;

