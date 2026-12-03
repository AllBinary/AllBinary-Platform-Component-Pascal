(* Generated Code Do Not Modify *)
(*jpackage views.admin.workflow*)

(*jclass WorkFlowView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  WorkFlowView* = POINTER TO WorkFlowViewDesc;
  WorkFlowViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_workFlowInterface*: Object;
  END;
VAR
  WorkFlowView__sinit: BOOLEAN;
PROCEDURE WorkFlowView__clinit*();
BEGIN
    IF WorkFlowView__sinit THEN RETURN END;
    WorkFlowView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowView__clinit;
PROCEDURE WorkFlowView__initFields*(this: WorkFlowView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowView__initFields;
PROCEDURE WorkFlowView__init_1__pO*(this: WorkFlowView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        WorkFlowView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WorkFlowView__init_1__pO;
PROCEDURE WorkFlowView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: WorkFlowView;
BEGIN
    WorkFlowView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowView__new_1__pO;
PROCEDURE (VAR this: WorkFlowViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72074: Object;
    jexc_N72074: Object;
    jtbrk_N72074: BOOLEAN;
    jtcont_N72074: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72074();
  BEGIN
            jretv := NIL; jret := TRUE; RETURN;
  END jtry_N72074;
BEGIN
        jtbrk_N72074 := FALSE; jtcont_N72074 := FALSE; jres_N72074 := NIL;
        jtry_N72074(); jres_N72074 := jr_takeExc();
        IF jres_N72074 # NIL THEN
            jexc_N72074 := jr_excObj(jres_N72074);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72074) THEN
                l_e := jexc_N72074;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72074);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: WorkFlowViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        WorkFlowView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: WorkFlowViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72364: Object;
    jexc_N72364: Object;
    jtbrk_N72364: BOOLEAN;
    jtcont_N72364: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72364();
  BEGIN
            WorkFlowView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := WorkFlowView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N72364;
BEGIN
        jtbrk_N72364 := FALSE; jtcont_N72364 := FALSE; jres_N72364 := NIL;
        jtry_N72364(); jres_N72364 := jr_takeExc();
        IF jres_N72364 # NIL THEN
            jexc_N72364 := jr_excObj(jres_N72364);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72364) THEN
                l_e := jexc_N72364;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72364);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

