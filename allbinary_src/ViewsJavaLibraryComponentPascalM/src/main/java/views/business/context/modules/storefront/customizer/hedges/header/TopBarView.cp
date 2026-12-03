(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.hedges.header*)

(*jclass TopBarView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  TopBarView* = POINTER TO TopBarViewDesc;
  TopBarViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_heading*: Object;
  END;
VAR
  TopBarView__sinit: BOOLEAN;
PROCEDURE TopBarView__clinit*();
BEGIN
    IF TopBarView__sinit THEN RETURN END;
    TopBarView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TopBarView__clinit;
PROCEDURE TopBarView__initFields*(this: TopBarView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TopBarView__initFields;
PROCEDURE TopBarView__init_1__pO*(this: TopBarView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        TopBarView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TopBarView__init_1__pO;
PROCEDURE TopBarView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: TopBarView;
BEGIN
    TopBarView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TopBarView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TopBarView__new_1__pO;
PROCEDURE (VAR this: TopBarViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        TopBarView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: TopBarViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72349: Object;
    jexc_N72349: Object;
    jtbrk_N72349: BOOLEAN;
    jtcont_N72349: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72349();
  BEGIN
            jretv := jm_toXmlNode_1__hO__cHeadingValidation(this.f_heading, l_document); jret := TRUE; RETURN;
  END jtry_N72349;
BEGIN
        jtbrk_N72349 := FALSE; jtcont_N72349 := FALSE; jres_N72349 := NIL;
        jtry_N72349(); jres_N72349 := jr_takeExc();
        IF jres_N72349 # NIL THEN
            jexc_N72349 := jr_excObj(jres_N72349);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72349) THEN
                l_e := jexc_N72349;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72349);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: TopBarViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72620: Object;
    jexc_N72620: Object;
    jtbrk_N72620: BOOLEAN;
    jtcont_N72620: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72620();
  BEGIN
            TopBarView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TopBarView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N72620;
BEGIN
        jtbrk_N72620 := FALSE; jtcont_N72620 := FALSE; jres_N72620 := NIL;
        jtry_N72620(); jres_N72620 := jr_takeExc();
        IF jres_N72620 # NIL THEN
            jexc_N72620 := jr_excObj(jres_N72620);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72620) THEN
                l_e := jexc_N72620;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72620);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

