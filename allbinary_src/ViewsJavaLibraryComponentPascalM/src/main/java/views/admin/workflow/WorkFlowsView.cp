(* Generated Code Do Not Modify *)
(*jpackage views.admin.workflow*)

(*jclass WorkFlowsView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  WorkFlowsView* = POINTER TO WorkFlowsViewDesc;
  WorkFlowsViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_workFlowsVector*: Object;
  END;
VAR
  WorkFlowsView__sinit: BOOLEAN;
PROCEDURE WorkFlowsView__clinit*();
BEGIN
    IF WorkFlowsView__sinit THEN RETURN END;
    WorkFlowsView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowsView__clinit;
PROCEDURE WorkFlowsView__initFields*(this: WorkFlowsView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowsView__initFields;
PROCEDURE WorkFlowsView__init_1__pO*(this: WorkFlowsView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        WorkFlowsView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_workFlowsVector := jm_get_1__hT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), jm_getStoreName_0__h__cWeblisketSession(WorkFlowsView__u_getWeblisketSession_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END WorkFlowsView__init_1__pO;
PROCEDURE WorkFlowsView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: WorkFlowsView;
BEGIN
    WorkFlowsView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowsView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowsView__new_1__pO;
PROCEDURE (VAR this: WorkFlowsViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        WorkFlowsView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: WorkFlowsViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73244: Object;
    jexc_N73244: Object;
    jtbrk_N73244: BOOLEAN;
    jtcont_N73244: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73244();
  BEGIN
            WorkFlowsView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := WorkFlowsView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N73244;
BEGIN
        jtbrk_N73244 := FALSE; jtcont_N73244 := FALSE; jres_N73244 := NIL;
        jtry_N73244(); jres_N73244 := jr_takeExc();
        IF jres_N73244 # NIL THEN
            jexc_N73244 := jr_excObj(jres_N73244);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73244) THEN
                l_e := jexc_N73244;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73244);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: WorkFlowsViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_size: INTEGER;
    l_workFlowInterface: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N73491: Object;
    jexc_N73491: Object;
    jtbrk_N73491: BOOLEAN;
    jtcont_N73491: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73491();
  BEGIN
            l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_WORKFLOWS__cWorkFlowData(WorkFlowData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_workFlowsVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_workFlowInterface := jcast_WorkFlowInterface(jm_get_1__hI__cBasicArrayList(this.f_workFlowsVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N73491;
BEGIN
        jtbrk_N73491 := FALSE; jtcont_N73491 := FALSE; jres_N73491 := NIL;
        jtry_N73491(); jres_N73491 := jr_takeExc();
        IF jres_N73491 # NIL THEN
            jexc_N73491 := jr_excObj(jres_N73491);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73491) THEN
                l_e := jexc_N73491;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73491);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

