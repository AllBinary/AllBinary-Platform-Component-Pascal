(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront*)

(*jclass HttpStoreComponentView extends HttpComponentView*)
TYPE
  HttpStoreComponentView* = POINTER TO HttpStoreComponentViewDesc;
  HttpStoreComponentViewDesc* = EXTENSIBLE RECORD (HttpComponentViewDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  HttpStoreComponentView__sinit: BOOLEAN;
PROCEDURE HttpStoreComponentView__clinit*();
BEGIN
    IF HttpStoreComponentView__sinit THEN RETURN END;
    HttpStoreComponentView__sinit := TRUE;
    HttpComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HttpStoreComponentView__clinit;
PROCEDURE HttpStoreComponentView__initFields*(this: HttpStoreComponentView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HttpStoreComponentView__initFields;
PROCEDURE HttpStoreComponentView__init_1__pO*(this: HttpStoreComponentView; l_transformInfoInterface: Object);
BEGIN
        HttpComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        HttpStoreComponentView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        HttpStoreComponentView__u_setTransformDocumentInterface_1__hO(this, TransformStoreDocumentFactory__s_getInstance_2__hOO(HttpStoreComponentView__u_getPageContext_0__h(this), HttpStoreComponentView__u_getWeblisketSession_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END HttpStoreComponentView__init_1__pO;
PROCEDURE HttpStoreComponentView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: HttpStoreComponentView;
BEGIN
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HttpStoreComponentView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HttpStoreComponentView__new_1__pO;
PROCEDURE (VAR this: HttpStoreComponentViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_e: Object;
    jres_N70816: Object;
    jexc_N70816: Object;
    jtbrk_N70816: BOOLEAN;
    jtcont_N70816: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70816();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            HttpStoreComponentView__u_toXmlDoc_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_success := XmlDocumentHelper__s_toString_1__hO(HttpStoreComponentView__u_getDoc_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_translate_1__hT__cStoreTransformer(StoreTransformer__new_2__hUO(this.f_abeClientInformation, HttpStoreComponentView__u_getTransformInfoInterface_0__h(this.jself)), l_success);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70816;
BEGIN
        jtbrk_N70816 := FALSE; jtcont_N70816 := FALSE; jres_N70816 := NIL;
        jtry_N70816(); jres_N70816 := jr_takeExc();
        IF jres_N70816 # NIL THEN
            jexc_N70816 := jr_excObj(jres_N70816);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70816) THEN
                l_e := jexc_N70816;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70816);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

