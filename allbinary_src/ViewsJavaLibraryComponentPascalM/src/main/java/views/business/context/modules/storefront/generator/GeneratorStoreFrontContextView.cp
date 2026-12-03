(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.generator*)

(*jclass GeneratorStoreFrontContextView extends HttpStoreComponentView*)
TYPE
  GeneratorStoreFrontContextView* = POINTER TO GeneratorStoreFrontContextViewDesc;
  GeneratorStoreFrontContextViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
  END;
VAR
  GeneratorStoreFrontContextView__sinit: BOOLEAN;
PROCEDURE GeneratorStoreFrontContextView__clinit*();
BEGIN
    IF GeneratorStoreFrontContextView__sinit THEN RETURN END;
    GeneratorStoreFrontContextView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeneratorStoreFrontContextView__clinit;
PROCEDURE GeneratorStoreFrontContextView__initFields*(this: GeneratorStoreFrontContextView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeneratorStoreFrontContextView__initFields;
PROCEDURE GeneratorStoreFrontContextView__init_1__pO*(this: GeneratorStoreFrontContextView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        GeneratorStoreFrontContextView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GeneratorStoreFrontContextView__init_1__pO;
PROCEDURE GeneratorStoreFrontContextView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: GeneratorStoreFrontContextView;
BEGIN
    GeneratorStoreFrontContextView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeneratorStoreFrontContextView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeneratorStoreFrontContextView__new_1__pO;
PROCEDURE (VAR this: GeneratorStoreFrontContextViewDesc) m_view_1__pT_rT*(l_group: Object): Object, EXTENSIBLE;
  VAR
    l_result: Object;
BEGIN
        l_result := jm_generateComponentsFromObjectConfig_3__hUOT__cTransformsGeneratorUtil(TransformsGeneratorUtil__s_getInstance_0__h(), this.f_abeClientInformation, GeneratorStoreFrontContextView__u_getTransformInfoInterface_0__h(this.jself), l_group);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            RETURN l_result;
        ELSE
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_view_1__pT_rT;
PROCEDURE (VAR this: GeneratorStoreFrontContextViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70511: Object;
    jexc_N70511: Object;
    jtbrk_N70511: BOOLEAN;
    jtcont_N70511: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70511();
  BEGIN
            jretv := GeneratorStoreFrontContextView__u_view_1__hT(this.jself, jgetf_ALL__cTransformInfosData(TransformInfosData__s_getInstance_0__h())); jret := TRUE; RETURN;
  END jtry_N70511;
BEGIN
        jtbrk_N70511 := FALSE; jtcont_N70511 := FALSE; jres_N70511 := NIL;
        jtry_N70511(); jres_N70511 := jr_takeExc();
        IF jres_N70511 # NIL THEN
            jexc_N70511 := jr_excObj(jres_N70511);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70511) THEN
                l_e := jexc_N70511;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70511);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

