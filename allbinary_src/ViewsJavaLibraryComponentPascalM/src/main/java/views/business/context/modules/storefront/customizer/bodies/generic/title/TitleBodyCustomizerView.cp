(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.bodies.generic.title*)

(*jclass TitleBodyCustomizerView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  TitleBodyCustomizerView* = POINTER TO TitleBodyCustomizerViewDesc;
  TitleBodyCustomizerViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_titleBody*: Object;
  END;
VAR
  TitleBodyCustomizerView__sinit: BOOLEAN;
  TitleBodyCustomizerView__sv_NAME*: Object;
PROCEDURE TitleBodyCustomizerView__sget_NAME*(): Object; BEGIN TitleBodyCustomizerView__clinit(); RETURN TitleBodyCustomizerView__sv_NAME END TitleBodyCustomizerView__sget_NAME;
PROCEDURE TitleBodyCustomizerView__sset_NAME*(v: Object): Object; BEGIN TitleBodyCustomizerView__clinit(); TitleBodyCustomizerView__sv_NAME := v; RETURN v END TitleBodyCustomizerView__sset_NAME;
PROCEDURE TitleBodyCustomizerView__clinit*();
BEGIN
    IF TitleBodyCustomizerView__sinit THEN RETURN END;
    TitleBodyCustomizerView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TitleBodyCustomizerView__sv_NAME := jr_str("None");
    IF jr_exc # NIL THEN RETURN END;
END TitleBodyCustomizerView__clinit;
PROCEDURE TitleBodyCustomizerView__initFields*(this: TitleBodyCustomizerView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TitleBodyCustomizerView__initFields;
PROCEDURE TitleBodyCustomizerView__init_1__pO*(this: TitleBodyCustomizerView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        TitleBodyCustomizerView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TitleBodyCustomizerView__init_1__pO;
PROCEDURE TitleBodyCustomizerView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: TitleBodyCustomizerView;
BEGIN
    TitleBodyCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleBodyCustomizerView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleBodyCustomizerView__new_1__pO;
PROCEDURE (VAR this: TitleBodyCustomizerViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        TitleBodyCustomizerView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.f_titleBody));
        IF jr_exc # NIL THEN RETURN END;
        TitleBodyCustomizerView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: TitleBodyCustomizerViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_pageName: Object;
BEGIN
        l_pageName := jm_getPageNameHack_2__hTT__cTransformTemplateCustomizerUtil(TransformTemplateCustomizerUtil__s_getInstance_0__h(), jm_getName_0__h__cTransformInfoInterface(TitleBodyCustomizerView__u_getTransformInfoInterface_0__h(this.jself)), jm_getStoreName_0__h__cWeblisketSession(TitleBodyCustomizerView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_pageName) THEN
            l_pageName := TitleBodyCustomizerView__sget_NAME();
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_NAME__cPageData(PageData__s_getInstance_0__h()), l_pageName);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: TitleBodyCustomizerViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_e: Object;
    jres_N73993: Object;
    jexc_N73993: Object;
    jtbrk_N73993: BOOLEAN;
    jtcont_N73993: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73993();
  BEGIN
            l_success := XmlDocumentHelper__s_toString_1__hO(TitleBodyCustomizerView__u_getDoc_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_translate_1__hT__cStoreTransformer(StoreTransformer__new_2__hUO(this.f_abeClientInformation, TitleBodyCustomizerView__u_getTransformInfoInterface_0__h(this.jself)), l_success);
            IF jr_exc # NIL THEN RETURN END;
            jretv := StringEscapeUtils__s_unescapeHtml3_1__hT(l_result); jret := TRUE; RETURN;
  END jtry_N73993;
BEGIN
        jtbrk_N73993 := FALSE; jtcont_N73993 := FALSE; jres_N73993 := NIL;
        jtry_N73993(); jres_N73993 := jr_takeExc();
        IF jres_N73993 # NIL THEN
            jexc_N73993 := jr_excObj(jres_N73993);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73993) THEN
                l_e := jexc_N73993;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73993);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

