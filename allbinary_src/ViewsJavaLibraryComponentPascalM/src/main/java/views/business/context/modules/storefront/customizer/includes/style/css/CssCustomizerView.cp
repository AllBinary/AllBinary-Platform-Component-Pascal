(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.style.css*)

(*jclass CssCustomizerView extends HttpStoreComponentView*)
TYPE
  CssCustomizerView* = POINTER TO CssCustomizerViewDesc;
  CssCustomizerViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_styleValidationInterface*: Object;
  END;
VAR
  CssCustomizerView__sinit: BOOLEAN;
PROCEDURE CssCustomizerView__clinit*();
BEGIN
    IF CssCustomizerView__sinit THEN RETURN END;
    CssCustomizerView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssCustomizerView__clinit;
PROCEDURE CssCustomizerView__initFields*(this: CssCustomizerView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CssCustomizerView__initFields;
PROCEDURE CssCustomizerView__init_1__pO*(this: CssCustomizerView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        CssCustomizerView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CssCustomizerView__init_1__pO;
PROCEDURE CssCustomizerView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: CssCustomizerView;
BEGIN
    CssCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssCustomizerView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssCustomizerView__new_1__pO;
PROCEDURE (VAR this: CssCustomizerViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        CssCustomizerView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.f_styleValidationInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: CssCustomizerViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70178: Object;
    jexc_N70178: Object;
    jtbrk_N70178: BOOLEAN;
    jtcont_N70178: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70178();
  BEGIN
            CssCustomizerView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := CssCustomizerView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N70178;
BEGIN
        jtbrk_N70178 := FALSE; jtcont_N70178 := FALSE; jres_N70178 := NIL;
        jtry_N70178(); jres_N70178 := jr_takeExc();
        IF jres_N70178 # NIL THEN
            jexc_N70178 := jr_excObj(jres_N70178);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70178) THEN
                l_e := jexc_N70178;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70178);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

