(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.globals*)

(*jclass GlobalsView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  GlobalsView* = POINTER TO GlobalsViewDesc;
  GlobalsViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_globalsValidation*: Object;
  END;
VAR
  GlobalsView__sinit: BOOLEAN;
PROCEDURE GlobalsView__clinit*();
BEGIN
    IF GlobalsView__sinit THEN RETURN END;
    GlobalsView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GlobalsView__clinit;
PROCEDURE GlobalsView__initFields*(this: GlobalsView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GlobalsView__initFields;
PROCEDURE GlobalsView__init_1__pO*(this: GlobalsView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        GlobalsView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_globalsValidation := GlobalsValidation__new_1__hT(jm_getStoreName_0__h__cWeblisketSession(GlobalsView__u_getWeblisketSession_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END GlobalsView__init_1__pO;
PROCEDURE GlobalsView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: GlobalsView;
BEGIN
    GlobalsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GlobalsView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GlobalsView__new_1__pO;
PROCEDURE (VAR this: GlobalsViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        GlobalsView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.f_globalsValidation));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: GlobalsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72586: Object;
    jexc_N72586: Object;
    jtbrk_N72586: BOOLEAN;
    jtcont_N72586: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72586();
  BEGIN
            jretv := jm_toXmlNode_1__hO__cGlobalsValidation(this.f_globalsValidation, l_document); jret := TRUE; RETURN;
  END jtry_N72586;
BEGIN
        jtbrk_N72586 := FALSE; jtcont_N72586 := FALSE; jres_N72586 := NIL;
        jtry_N72586(); jres_N72586 := jr_takeExc();
        IF jres_N72586 # NIL THEN
            jexc_N72586 := jr_excObj(jres_N72586);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72586) THEN
                l_e := jexc_N72586;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72586);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: GlobalsViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72857: Object;
    jexc_N72857: Object;
    jtbrk_N72857: BOOLEAN;
    jtcont_N72857: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72857();
  BEGIN
            GlobalsView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := GlobalsView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N72857;
BEGIN
        jtbrk_N72857 := FALSE; jtcont_N72857 := FALSE; jres_N72857 := NIL;
        jtry_N72857(); jres_N72857 := jr_takeExc();
        IF jres_N72857 # NIL THEN
            jexc_N72857 := jr_excObj(jres_N72857);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72857) THEN
                l_e := jexc_N72857;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(GlobalsView__uget_commonStrings(this.jself)), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72857);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

