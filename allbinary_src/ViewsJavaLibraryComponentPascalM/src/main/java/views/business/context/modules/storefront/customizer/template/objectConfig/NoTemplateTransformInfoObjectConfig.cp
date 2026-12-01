(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.template.objectConfig*)

(*jclass NoTemplateTransformInfoObjectConfig extends TransformInfoObjectConfig*)
TYPE
  NoTemplateTransformInfoObjectConfig* = POINTER TO NoTemplateTransformInfoObjectConfigDesc;
  NoTemplateTransformInfoObjectConfigDesc* = EXTENSIBLE RECORD (TransformInfoObjectConfigDesc)
    f_logUtil*: Object;
  END;
VAR
  NoTemplateTransformInfoObjectConfig__sinit: BOOLEAN;
PROCEDURE NoTemplateTransformInfoObjectConfig__clinit*();
BEGIN
    IF NoTemplateTransformInfoObjectConfig__sinit THEN RETURN END;
    NoTemplateTransformInfoObjectConfig__sinit := TRUE;
    TransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoTemplateTransformInfoObjectConfig__clinit;
PROCEDURE NoTemplateTransformInfoObjectConfig__initFields*(this: NoTemplateTransformInfoObjectConfig);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoTemplateTransformInfoObjectConfig__initFields;
PROCEDURE NoTemplateTransformInfoObjectConfig__init_1__pO*(this: NoTemplateTransformInfoObjectConfig; l_transformInfoInterface: Object);
BEGIN
        TransformInfoObjectConfig__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NoTemplateTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NoTemplateTransformInfoObjectConfig__init_1__pO;
PROCEDURE NoTemplateTransformInfoObjectConfig__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NoTemplateTransformInfoObjectConfig;
BEGIN
    NoTemplateTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoTemplateTransformInfoObjectConfig__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoTemplateTransformInfoObjectConfig__new_1__pO;
PROCEDURE NoTemplateTransformInfoObjectConfig__init_2__pOO*(this: NoTemplateTransformInfoObjectConfig; l_transformInfoInterface: Object; l_document: Object);
BEGIN
        TransformInfoObjectConfig__init_2__hOO(this, l_transformInfoInterface, l_document);
        IF jr_exc # NIL THEN RETURN END;
        NoTemplateTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        NoTemplateTransformInfoObjectConfig__u_setDocument_1__hO(this, NoTemplateTransformInfoObjectConfig__u_generate_1__hO(this, NoTemplateTransformInfoObjectConfig__u_toXmlDoc_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END NoTemplateTransformInfoObjectConfig__init_2__pOO;
PROCEDURE NoTemplateTransformInfoObjectConfig__new_2__pOO*(l_transformInfoInterface: Object; l_document: Object): Object;
  VAR this: NoTemplateTransformInfoObjectConfig;
BEGIN
    NoTemplateTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoTemplateTransformInfoObjectConfig__init_2__pOO(this, l_transformInfoInterface, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoTemplateTransformInfoObjectConfig__new_2__pOO;
PROCEDURE NoTemplateTransformInfoObjectConfig__init_3__pOTT*(this: NoTemplateTransformInfoObjectConfig; l_transformInfoInterface: Object; l_name: Object; l_type: Object);
BEGIN
        TransformInfoObjectConfig__init_3__hOTT(this, l_transformInfoInterface, l_name, l_type);
        IF jr_exc # NIL THEN RETURN END;
        NoTemplateTransformInfoObjectConfig__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        NoTemplateTransformInfoObjectConfig__u_setDocument_1__hO(this, NoTemplateTransformInfoObjectConfig__u_generate_1__hO(this, NoTemplateTransformInfoObjectConfig__u_toXmlDoc_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END NoTemplateTransformInfoObjectConfig__init_3__pOTT;
PROCEDURE NoTemplateTransformInfoObjectConfig__new_3__pOTT*(l_transformInfoInterface: Object; l_name: Object; l_type: Object): Object;
  VAR this: NoTemplateTransformInfoObjectConfig;
BEGIN
    NoTemplateTransformInfoObjectConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoTemplateTransformInfoObjectConfig__init_3__pOTT(this, l_transformInfoInterface, l_name, l_type);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoTemplateTransformInfoObjectConfig__new_3__pOTT;
PROCEDURE (VAR this: NoTemplateTransformInfoObjectConfigDesc) m_generate_1__pO_rO*(l_objectConfigDocument: Object): Object, EXTENSIBLE;
  VAR
    l_docString: Object;
    l_storeName: Object;
    l_viewName: Object;
    l_hashMap: Object;
    l_VARKEY: Object;
    l_pageName: Object;
    l_replace: Object;
    l_newObjectConfigDocument: Object;
BEGIN
        l_docString := XmlDocumentHelper__s_toString_1__hO(l_objectConfigDocument);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Initial ObjectConfig: "), l_docString), this.jself, jr_str("generate()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeName := jm_getStoreName_0__h__cTransformInfoInterface(NoTemplateTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_viewName := jm_getName_0__h__cTransformInfoInterface(NoTemplateTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_VARKEY := jgetf_VARKEY__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_concat(l_VARKEY, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_concat(l_VARKEY, jgetf_OWNER__cTransformInfoData(TransformInfoData__s_getInstance_0__h())), l_viewName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pageName := jm_getPageNameHack_2__hTT__cTransformTemplateCustomizerUtil(TransformTemplateCustomizerUtil__s_getInstance_0__h(), jm_getName_0__h__cTransformInfoInterface(NoTemplateTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself)), jm_getStoreName_0__h__cTransformInfoInterface(NoTemplateTransformInfoObjectConfig__u_getTransformInfoInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_concat(l_VARKEY, jgetf_PARTIAL__cTransformInfoData(TransformInfoData__s_getInstance_0__h())), l_pageName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_replace := Replace__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newObjectConfigDocument := DomDocumentHelper__s_create_1__hT(jm_all_1__hT__cReplace(l_replace, l_docString));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Final ObjectConfig: "), XmlDocumentHelper__s_toString_1__hO(l_newObjectConfigDocument)), this.jself, jr_str("generate()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newObjectConfigDocument;
    RETURN NIL;
END m_generate_1__pO_rO;

