(* Generated Code Do Not Modify *)
(*jpackage views.business.context*)

(*jclass HttpContextView extends HttpComponentView*)
TYPE
  HttpContextView* = POINTER TO HttpContextViewDesc;
  HttpContextViewDesc* = EXTENSIBLE RECORD (HttpComponentViewDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  HttpContextView__sinit: BOOLEAN;
PROCEDURE HttpContextView__clinit*();
BEGIN
    IF HttpContextView__sinit THEN RETURN END;
    HttpContextView__sinit := TRUE;
    HttpComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HttpContextView__clinit;
PROCEDURE HttpContextView__initFields*(this: HttpContextView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HttpContextView__initFields;
PROCEDURE HttpContextView__init_1__pO*(this: HttpContextView; l_transformInfoInterface: Object);
BEGIN
        HttpComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        HttpContextView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        HttpContextView__u_setTransformDocumentInterface_1__hO(this, TransformHttpRequestDocumentFactory__s_getInstance_2__hOO(HttpContextView__u_getPageContext_0__h(this), HttpContextView__u_getWeblisketSession_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END HttpContextView__init_1__pO;
PROCEDURE HttpContextView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: HttpContextView;
BEGIN
    HttpContextView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HttpContextView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HttpContextView__new_1__pO;
PROCEDURE (VAR this: HttpContextViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_e: Object;
    jres_N70800: Object;
    jexc_N70800: Object;
    jtbrk_N70800: BOOLEAN;
    jtcont_N70800: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70800();
  BEGIN
            HttpContextView__u_toXmlDoc_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_success := XmlDocumentHelper__s_toString_1__hO(HttpContextView__u_getDoc_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_translate_1__hT__cContextTransformer(ContextTransformer__new_2__hUO(this.f_abeClientInformation, HttpContextView__u_getTransformInfoInterface_0__h(this.jself)), l_success);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70800;
BEGIN
        jtbrk_N70800 := FALSE; jtcont_N70800 := FALSE; jres_N70800 := NIL;
        jtry_N70800(); jres_N70800 := jr_takeExc();
        IF jres_N70800 # NIL THEN
            jexc_N70800 := jr_excObj(jres_N70800);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70800) THEN
                l_e := jexc_N70800;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70800);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

