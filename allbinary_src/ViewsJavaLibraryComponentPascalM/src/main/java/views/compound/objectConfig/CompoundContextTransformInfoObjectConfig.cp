(* Generated Code Do Not Modify *)
(*jpackage views.compound.objectConfig*)

(*jclass CompoundContextTransformInfoObjectConfig extends GenericStoreTransformInfoObjectConfig*)
TYPE
  CompoundContextTransformInfoObjectConfig* = POINTER TO CompoundContextTransformInfoObjectConfigDesc;
  CompoundContextTransformInfoObjectConfigDesc* = EXTENSIBLE RECORD (GenericStoreTransformInfoObjectConfigDesc)
    f_logUtil*: Object;
  END;
VAR
  CompoundContextTransformInfoObjectConfig__sinit: BOOLEAN;
PROCEDURE CompoundContextTransformInfoObjectConfig__clinit*();
BEGIN
    IF CompoundContextTransformInfoObjectConfig__sinit THEN RETURN END;
    CompoundContextTransformInfoObjectConfig__sinit := TRUE;
    GenericStoreTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompoundContextTransformInfoObjectConfig__clinit;
PROCEDURE CompoundContextTransformInfoObjectConfig__initFields*(this: CompoundContextTransformInfoObjectConfig);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompoundContextTransformInfoObjectConfig__initFields;
PROCEDURE CompoundContextTransformInfoObjectConfig__init_2__pOO*(this: CompoundContextTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object);
BEGIN
        GenericStoreTransformInfoObjectConfig__init_2__hOO(this, l_abeClientInformation, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        CompoundContextTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CompoundContextTransformInfoObjectConfig__init_2__pOO;
PROCEDURE CompoundContextTransformInfoObjectConfig__new_2__pOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object;
  VAR this: CompoundContextTransformInfoObjectConfig;
BEGIN
    CompoundContextTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundContextTransformInfoObjectConfig__init_2__pOO(this, l_abeClientInformation, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundContextTransformInfoObjectConfig__new_2__pOO;
PROCEDURE CompoundContextTransformInfoObjectConfig__init_3__pOOO*(this: CompoundContextTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object; l_document: Object);
BEGIN
        GenericStoreTransformInfoObjectConfig__init_3__hOOO(this, l_abeClientInformation, l_transformInfoInterface, l_document);
        IF jr_exc # NIL THEN RETURN END;
        CompoundContextTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CompoundContextTransformInfoObjectConfig__u_setDocument_1__hO(this, CompoundContextTransformInfoObjectConfig__u_generate_1__hO(this, CompoundContextTransformInfoObjectConfig__u_toXmlDoc_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END CompoundContextTransformInfoObjectConfig__init_3__pOOO;
PROCEDURE CompoundContextTransformInfoObjectConfig__new_3__pOOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_document: Object): Object;
  VAR this: CompoundContextTransformInfoObjectConfig;
BEGIN
    CompoundContextTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundContextTransformInfoObjectConfig__init_3__pOOO(this, l_abeClientInformation, l_transformInfoInterface, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundContextTransformInfoObjectConfig__new_3__pOOO;
PROCEDURE CompoundContextTransformInfoObjectConfig__init_4__pOOTT*(this: CompoundContextTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object; l_name: Object; l_type: Object);
BEGIN
        GenericStoreTransformInfoObjectConfig__init_4__hOOTT(this, l_abeClientInformation, l_transformInfoInterface, l_name, l_type);
        IF jr_exc # NIL THEN RETURN END;
        CompoundContextTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CompoundContextTransformInfoObjectConfig__u_setDocument_1__hO(this, CompoundContextTransformInfoObjectConfig__u_generate_1__hO(this, CompoundContextTransformInfoObjectConfig__u_toXmlDoc_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END CompoundContextTransformInfoObjectConfig__init_4__pOOTT;
PROCEDURE CompoundContextTransformInfoObjectConfig__new_4__pOOTT*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_name: Object; l_type: Object): Object;
  VAR this: CompoundContextTransformInfoObjectConfig;
BEGIN
    CompoundContextTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundContextTransformInfoObjectConfig__init_4__pOOTT(this, l_abeClientInformation, l_transformInfoInterface, l_name, l_type);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundContextTransformInfoObjectConfig__new_4__pOOTT;
PROCEDURE (VAR this: CompoundContextTransformInfoObjectConfigDesc) m_get_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_storeName: Object;
    l_httpTransformInfoInterface: Object;
    l_templateNameOverride: Object;
    l_stringBuffer: Object;
    l_rootComponentInterface: Object;
    l_viewVector: Object;
    l_rootView: Object;
    l_startXMLHeader: Object;
    l_endXMLHeader: Object;
    l_size: INTEGER;
    l_objectConfigTransformInfoDomNode: Object;
    l_templateKey: Object;
    l_componentInterface: Object;
    l_replacementViewString: Object;
    l_templateValue: Object;
    l_replace: Object;
    l_index: INTEGER;
BEGIN
        l_storeName := jm_getStoreName_0__h__cTransformInfoInterface(CompoundContextTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(CompoundContextTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_templateNameOverride := jm_getNonNull_1__hT__cStringUtil(StringUtil__s_getInstance_0__h(), jcast_String(jm_get_1__hT__cHashMap(jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jgetf_PARTIAL__cTransformInfoData(TransformInfoData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_templateNameOverride);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, RootTransformInfoData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rootComponentInterface := jm_getInstance_3__hUTO__cTransformFactory(TransformFactory__s_getInstance_0__h(), CompoundContextTransformInfoObjectConfig__uget_abeClientInformation(this.jself), jm_toString_0__h__cStringMaker(l_stringBuffer), CompoundContextTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_viewVector := CompoundContextTransformInfoObjectConfig__u_getTransformDomNodes_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Root View Called with: "), jr_strI(jm_size_0__h__cBasicArrayList(l_viewVector))), this.jself, jr_str("get(transformInfoInterface)"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rootView := jm_view_0__h__cTransformInterface(l_rootComponentInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_startXMLHeader := jr_strx('<xsl:text disable-output-escaping=\"yes\" ><![CDATA[');
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endXMLHeader := jr_str("]]></xsl:text>");
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_viewVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_objectConfigTransformInfoDomNode := jcast_TransformInfoDomNode(jm_get_1__hI__cBasicArrayList(l_viewVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_templateKey := jm_getReplaceKey_0__h__cTransformInfoDomNode(l_objectConfigTransformInfoDomNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_componentInterface := jm_getInstance_3__hUTO__cTransformFactory(TransformFactory__s_getInstance_0__h(), CompoundContextTransformInfoObjectConfig__uget_abeClientInformation(this.jself), jm_getName_0__h__cTransformInfoInterface(jm_getTransformInfoInterface_0__h__cTransformInfoDomNode(l_objectConfigTransformInfoDomNode)), CompoundContextTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_replacementViewString := jm_view_0__h__cTransformInterface(l_componentInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_replacementViewString := DocumentToNode__s_convertDocumentToNodeString_1__hT(l_replacementViewString);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_startXMLHeader);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_replacementViewString);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_endXMLHeader);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_templateValue := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Replacing: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_templateKey);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" with "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_templateValue);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("get()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_replace := Replace__new_2__hTT(l_templateKey, l_templateValue);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rootView := jm_all_1__hT__cReplace(l_replace, l_rootView);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("End: Result of a compound view: "), l_rootView), this.jself, jr_str("get()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rootView;
    RETURN NIL;
END m_get_0__p_rT;
PROCEDURE (VAR this: CompoundContextTransformInfoObjectConfigDesc) m_createInputStream_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_completeTemplateViewBytes: JIntArray;
    l_bais: Object;
BEGIN
        l_completeTemplateViewBytes := jm_getBytes_0__h__cString(CompoundContextTransformInfoObjectConfig__u_get_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bais := ByteArrayInputStream__new_1__hAB(l_completeTemplateViewBytes);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Template: "), jm_toString_0__h__cString(String__new_1__hAB(l_completeTemplateViewBytes))), this.jself, jr_str("createInputStream()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bais;
    RETURN NIL;
END m_createInputStream_0__p_rO;

