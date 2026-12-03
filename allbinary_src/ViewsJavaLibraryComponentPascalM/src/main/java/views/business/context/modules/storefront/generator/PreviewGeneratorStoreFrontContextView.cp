(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.generator*)

(*jclass PreviewGeneratorStoreFrontContextView extends GeneratorStoreFrontContextView*)
TYPE
  PreviewGeneratorStoreFrontContextView* = POINTER TO PreviewGeneratorStoreFrontContextViewDesc;
  PreviewGeneratorStoreFrontContextViewDesc* = EXTENSIBLE RECORD (GeneratorStoreFrontContextViewDesc)
    f_logUtil*: Object;
  END;
VAR
  PreviewGeneratorStoreFrontContextView__sinit: BOOLEAN;
PROCEDURE PreviewGeneratorStoreFrontContextView__clinit*();
BEGIN
    IF PreviewGeneratorStoreFrontContextView__sinit THEN RETURN END;
    PreviewGeneratorStoreFrontContextView__sinit := TRUE;
    GeneratorStoreFrontContextView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreviewGeneratorStoreFrontContextView__clinit;
PROCEDURE PreviewGeneratorStoreFrontContextView__initFields*(this: PreviewGeneratorStoreFrontContextView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PreviewGeneratorStoreFrontContextView__initFields;
PROCEDURE PreviewGeneratorStoreFrontContextView__init_1__pO*(this: PreviewGeneratorStoreFrontContextView; l_transformInfoInterface: Object);
BEGIN
        GeneratorStoreFrontContextView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        PreviewGeneratorStoreFrontContextView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PreviewGeneratorStoreFrontContextView__init_1__pO;
PROCEDURE PreviewGeneratorStoreFrontContextView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: PreviewGeneratorStoreFrontContextView;
BEGIN
    PreviewGeneratorStoreFrontContextView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreviewGeneratorStoreFrontContextView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreviewGeneratorStoreFrontContextView__new_1__pO;
PROCEDURE (VAR this: PreviewGeneratorStoreFrontContextViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_httpTransformInfoInterface: Object;
    l_e: Object;
    jres_N70131: Object;
    jexc_N70131: Object;
    jtbrk_N70131: BOOLEAN;
    jtcont_N70131: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70131();
  BEGIN
            l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(PreviewGeneratorStoreFrontContextView__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jgetf_PARTIAL__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), jr_concat(jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()), jgetf_PREVIEW__cTransformInfosData(TransformInfosData__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jretv := PreviewGeneratorStoreFrontContextView__u_view_1__hT(this.jself, jgetf_PREVIEW__cTransformInfosData(TransformInfosData__s_getInstance_0__h())); jret := TRUE; RETURN;
  END jtry_N70131;
BEGIN
        jtbrk_N70131 := FALSE; jtcont_N70131 := FALSE; jres_N70131 := NIL;
        jtry_N70131(); jres_N70131 := jr_takeExc();
        IF jres_N70131 # NIL THEN
            jexc_N70131 := jr_excObj(jres_N70131);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70131) THEN
                l_e := jexc_N70131;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70131);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

