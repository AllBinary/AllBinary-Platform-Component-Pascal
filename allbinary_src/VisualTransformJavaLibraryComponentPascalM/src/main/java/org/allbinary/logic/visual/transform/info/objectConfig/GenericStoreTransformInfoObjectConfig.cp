(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.objectConfig*)

(*jclass GenericStoreTransformInfoObjectConfig extends TransformInfoObjectConfig*)
TYPE
  GenericStoreTransformInfoObjectConfig* = POINTER TO GenericStoreTransformInfoObjectConfigDesc;
  GenericStoreTransformInfoObjectConfigDesc* = EXTENSIBLE RECORD (TransformInfoObjectConfigDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
  END;
VAR
  GenericStoreTransformInfoObjectConfig__sinit: BOOLEAN;
PROCEDURE GenericStoreTransformInfoObjectConfig__clinit*();
BEGIN
    IF GenericStoreTransformInfoObjectConfig__sinit THEN RETURN END;
    GenericStoreTransformInfoObjectConfig__sinit := TRUE;
    TransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericStoreTransformInfoObjectConfig__clinit;
PROCEDURE GenericStoreTransformInfoObjectConfig__initFields*(this: GenericStoreTransformInfoObjectConfig);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericStoreTransformInfoObjectConfig__initFields;
PROCEDURE GenericStoreTransformInfoObjectConfig__init_2__pOO*(this: GenericStoreTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object);
BEGIN
        TransformInfoObjectConfig__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        GenericStoreTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
END GenericStoreTransformInfoObjectConfig__init_2__pOO;
PROCEDURE GenericStoreTransformInfoObjectConfig__new_2__pOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object;
  VAR this: GenericStoreTransformInfoObjectConfig;
BEGIN
    GenericStoreTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericStoreTransformInfoObjectConfig__init_2__pOO(this, l_abeClientInformation, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericStoreTransformInfoObjectConfig__new_2__pOO;
PROCEDURE GenericStoreTransformInfoObjectConfig__init_3__pOOO*(this: GenericStoreTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object; l_document: Object);
BEGIN
        TransformInfoObjectConfig__init_2__hOO(this, l_transformInfoInterface, l_document);
        IF jr_exc # NIL THEN RETURN END;
        GenericStoreTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        GenericStoreTransformInfoObjectConfig__u_setDocument_1__hO(this, GenericStoreTransformInfoObjectConfig__u_generate_1__hO(this, GenericStoreTransformInfoObjectConfig__u_toXmlDoc_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END GenericStoreTransformInfoObjectConfig__init_3__pOOO;
PROCEDURE GenericStoreTransformInfoObjectConfig__new_3__pOOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_document: Object): Object;
  VAR this: GenericStoreTransformInfoObjectConfig;
BEGIN
    GenericStoreTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericStoreTransformInfoObjectConfig__init_3__pOOO(this, l_abeClientInformation, l_transformInfoInterface, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericStoreTransformInfoObjectConfig__new_3__pOOO;
PROCEDURE GenericStoreTransformInfoObjectConfig__init_4__pOOTT*(this: GenericStoreTransformInfoObjectConfig; l_abeClientInformation: Object; l_transformInfoInterface: Object; l_name: Object; l_type: Object);
BEGIN
        TransformInfoObjectConfig__init_3__hOTT(this, l_transformInfoInterface, l_name, l_type);
        IF jr_exc # NIL THEN RETURN END;
        GenericStoreTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        GenericStoreTransformInfoObjectConfig__u_setDocument_1__hO(this, GenericStoreTransformInfoObjectConfig__u_generate_1__hO(this, GenericStoreTransformInfoObjectConfig__u_toXmlDoc_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END GenericStoreTransformInfoObjectConfig__init_4__pOOTT;
PROCEDURE GenericStoreTransformInfoObjectConfig__new_4__pOOTT*(l_abeClientInformation: Object; l_transformInfoInterface: Object; l_name: Object; l_type: Object): Object;
  VAR this: GenericStoreTransformInfoObjectConfig;
BEGIN
    GenericStoreTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericStoreTransformInfoObjectConfig__init_4__pOOTT(this, l_abeClientInformation, l_transformInfoInterface, l_name, l_type);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericStoreTransformInfoObjectConfig__new_4__pOOTT;
PROCEDURE (VAR this: GenericStoreTransformInfoObjectConfigDesc) m_generate_1__pO_rO*(l_objectConfigDocument: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_transformInfoHttpStoreInterface: Object;
    l_objectConfigDocumentString: Object;
    l_replaceHashMap: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TransformInfo: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (GenericStoreTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself) # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(GenericStoreTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("No Owner!?#@"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("generate()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoHttpStoreInterface := jcast_TransformInfoHttp(GenericStoreTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_objectConfigDocumentString := XmlDocumentHelper__s_toString_1__hO(l_objectConfigDocument);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_replaceHashMap := GenericStoreTransformInfoObjectConfig__u_createReplaceHashMap_2__hOT(this.jself, l_transformInfoHttpStoreInterface, l_objectConfigDocumentString);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GenericStoreTransformInfoObjectConfig__u_generate_2__hTO(this.jself, l_objectConfigDocumentString, l_replaceHashMap);
    RETURN NIL;
END m_generate_1__pO_rO;
PROCEDURE (VAR this: GenericStoreTransformInfoObjectConfigDesc) m_createReplaceHashMap_2__pOT_rO*(l_transformInfoHttpStoreInterface: Object; l_objectConfigDocumentString: Object): Object, EXTENSIBLE;
  VAR
    l_storeName: Object;
    l_hashMap: Object;
    l_transformInfoObjectConfigData: Object;
    l_pageName: Object;
BEGIN
        l_storeName := jm_getStoreName_0__h__cTransformInfoHttp(l_transformInfoHttpStoreInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := GenericStoreTransformInfoObjectConfig__u_createHashMap_2__hOT(this.jself, l_transformInfoHttpStoreInterface, l_objectConfigDocumentString);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoObjectConfigData := TransformInfoObjectConfigData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_concat(jgetf_VARKEY__cTransformInfoObjectConfigData(l_transformInfoObjectConfigData), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pageName := jm_getPageNameHack_2__hTT__cTransformTemplateCustomizerUtil(TransformTemplateCustomizerUtil__s_getInstance_0__h(), jm_getName_0__h__cTransformInfoInterface(GenericStoreTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself)), l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_concat(jgetf_VARKEY__cTransformInfoObjectConfigData(l_transformInfoObjectConfigData), jgetf_PARTIAL__cTransformInfoData(TransformInfoData__s_getInstance_0__h())), l_pageName);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_createReplaceHashMap_2__pOT_rO;
PROCEDURE (VAR this: GenericStoreTransformInfoObjectConfigDesc) m_createHashMap_2__pOT_rO*(l_transformInfoHttpStoreInterface: Object; l_objectConfigDocumentString: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_storeName: Object;
    l_propertiesHashMap: Object;
    l_templateNameOverride: Object;
    l_templateNameStringBuffer: Object;
    l_templateNameKey: Object;
    l_templateInterface: Object;
    l_selectedTemplate: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeName := jm_getStoreName_0__h__cTransformInfoHttp(l_transformInfoHttpStoreInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_propertiesHashMap := jm_getPropertiesHashMap_0__h__cTransformInfoHttp(l_transformInfoHttpStoreInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_templateNameOverride := jm_getNonNull_1__hT__cStringUtil(StringUtil__s_getInstance_0__h(), jcast_String(jm_get_1__hT__cHashMap(l_propertiesHashMap, jgetf_PARTIAL__cTransformInfoData(TransformInfoData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("TemplateNameOverride: "), l_templateNameOverride), this.jself, jr_str("generate()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_templateNameStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_templateNameStringBuffer, l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_templateNameStringBuffer, l_templateNameOverride);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_templateNameStringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_templateNameStringBuffer, RootTransformInfoData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_templateNameKey := jr_concat(jgetf_VARKEY__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h()), jgetf_OWNER__cTransformInfoData(TransformInfoData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_indexOf_1__hT__cString(l_objectConfigDocumentString, l_templateNameKey) # (-1)) THEN
            l_templateInterface := jm_getInstance_4__hOTOO__cTransformTemplateFactory(TransformTemplateFactory__s_getInstance_0__h(), this.f_abeClientInformation, jm_toString_0__h__cStringMaker(l_templateNameStringBuffer), jm_getPropertiesHashMap_0__h__cTransformInfoHttp(l_transformInfoHttpStoreInterface), jm_getPageContext_0__h__cTransformInfoHttp(l_transformInfoHttpStoreInterface));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_selectedTemplate := jm_getName_0__h__cTransformTemplateInterface(l_templateInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_hashMap, l_templateNameKey, l_selectedTemplate);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_createHashMap_2__pOT_rO;
PROCEDURE (VAR this: GenericStoreTransformInfoObjectConfigDesc) m_generate_2__pTO_rO*(l_objectConfigDocumentString: Object; l_hashMap: Object): Object, EXTENSIBLE;
  VAR
    l_replace: Object;
    l_newObjectConfigDocument: Object;
BEGIN
        l_replace := Replace__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newObjectConfigDocument := DomDocumentHelper__s_create_1__hT(jm_all_1__hT__cReplace(l_replace, l_objectConfigDocumentString));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Final ObjectConfig: "), XmlDocumentHelper__s_toString_1__hO(l_newObjectConfigDocument)), this.jself, jr_str("generate()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newObjectConfigDocument;
    RETURN NIL;
END m_generate_2__pTO_rO;

