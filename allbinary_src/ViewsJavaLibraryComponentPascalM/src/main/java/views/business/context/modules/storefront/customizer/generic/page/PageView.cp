(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.generic.page*)

(*jclass PageView extends HttpStoreComponentView*)
TYPE
  PageView* = POINTER TO PageViewDesc;
  PageViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
  END;
VAR
  PageView__sinit: BOOLEAN;
PROCEDURE PageView__clinit*();
BEGIN
    IF PageView__sinit THEN RETURN END;
    PageView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PageView__clinit;
PROCEDURE PageView__initFields*(this: PageView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PageView__initFields;
PROCEDURE PageView__init_1__pO*(this: PageView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        PageView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END PageView__init_1__pO;
PROCEDURE PageView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: PageView;
BEGIN
    PageView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PageView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PageView__new_1__pO;
PROCEDURE (VAR this: PageViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69975: Object;
    jexc_N69975: Object;
    jtbrk_N69975: BOOLEAN;
    jtcont_N69975: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69975();
  BEGIN
            jretv := PageView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N69975;
BEGIN
        jtbrk_N69975 := FALSE; jtcont_N69975 := FALSE; jres_N69975 := NIL;
        jtry_N69975(); jres_N69975 := jr_takeExc();
        IF jres_N69975 # NIL THEN
            jexc_N69975 := jr_excObj(jres_N69975);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69975) THEN
                l_e := jexc_N69975;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69975);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

