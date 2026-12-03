(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.style.theme*)

(*jclass ThemeCustomizerView extends HttpStoreComponentView*)
TYPE
  ThemeCustomizerView* = POINTER TO ThemeCustomizerViewDesc;
  ThemeCustomizerViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_validationInterface*: Object;
  END;
VAR
  ThemeCustomizerView__sinit: BOOLEAN;
PROCEDURE ThemeCustomizerView__clinit*();
BEGIN
    IF ThemeCustomizerView__sinit THEN RETURN END;
    ThemeCustomizerView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ThemeCustomizerView__clinit;
PROCEDURE ThemeCustomizerView__initFields*(this: ThemeCustomizerView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThemeCustomizerView__initFields;
PROCEDURE ThemeCustomizerView__init_1__pO*(this: ThemeCustomizerView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        ThemeCustomizerView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ThemeCustomizerView__init_1__pO;
PROCEDURE ThemeCustomizerView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: ThemeCustomizerView;
BEGIN
    ThemeCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThemeCustomizerView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThemeCustomizerView__new_1__pO;
PROCEDURE (VAR this: ThemeCustomizerViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        ThemeCustomizerView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.f_validationInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: ThemeCustomizerViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70169: Object;
    jexc_N70169: Object;
    jtbrk_N70169: BOOLEAN;
    jtcont_N70169: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70169();
  BEGIN
            ThemeCustomizerView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := ThemeCustomizerView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N70169;
BEGIN
        jtbrk_N70169 := FALSE; jtcont_N70169 := FALSE; jres_N70169 := NIL;
        jtry_N70169(); jres_N70169 := jr_takeExc();
        IF jres_N70169 # NIL THEN
            jexc_N70169 := jr_excObj(jres_N70169);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70169) THEN
                l_e := jexc_N70169;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(ThemeCustomizerView__uget_commonStrings(this.jself)), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70169);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

