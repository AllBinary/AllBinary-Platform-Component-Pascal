(* Generated Code Do Not Modify *)
(*jpackage views.admin.workflow*)

(*jclass WorkflowsValidationView extends WorkFlowsView implements ValidationComponentInterface*)
TYPE
  WorkflowsValidationView* = POINTER TO WorkflowsValidationViewDesc;
  WorkflowsValidationViewDesc* = EXTENSIBLE RECORD (WorkFlowsViewDesc)
    f_logUtil*: Object;
  END;
VAR
  WorkflowsValidationView__sinit: BOOLEAN;
PROCEDURE WorkflowsValidationView__clinit*();
BEGIN
    IF WorkflowsValidationView__sinit THEN RETURN END;
    WorkflowsValidationView__sinit := TRUE;
    WorkFlowsView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkflowsValidationView__clinit;
PROCEDURE WorkflowsValidationView__initFields*(this: WorkflowsValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkflowsValidationView__initFields;
PROCEDURE WorkflowsValidationView__init_1__pO*(this: WorkflowsValidationView; l_transformInfoInterface: Object);
BEGIN
        WorkFlowsView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        WorkflowsValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WorkflowsValidationView__init_1__pO;
PROCEDURE WorkflowsValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: WorkflowsValidationView;
BEGIN
    WorkflowsValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkflowsValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkflowsValidationView__new_1__pO;
PROCEDURE (VAR this: WorkflowsValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71946: Object;
    jexc_N71946: Object;
    jtbrk_N71946: BOOLEAN;
    jtcont_N71946: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71946();
  BEGIN
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N71946;
BEGIN
        jtbrk_N71946 := FALSE; jtcont_N71946 := FALSE; jres_N71946 := NIL;
        jtry_N71946(); jres_N71946 := jr_takeExc();
        IF jres_N71946 # NIL THEN
            jexc_N71946 := jr_excObj(jres_N71946);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71946) THEN
                l_e := jexc_N71946;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71946);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: WorkflowsValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72180: Object;
    jexc_N72180: Object;
    jtbrk_N72180: BOOLEAN;
    jtcont_N72180: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72180();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please Contact Administrator"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72180;
BEGIN
        jtbrk_N72180 := FALSE; jtcont_N72180 := FALSE; jres_N72180 := NIL;
        jtry_N72180(); jres_N72180 := jr_takeExc();
        IF jres_N72180 # NIL THEN
            jexc_N72180 := jr_excObj(jres_N72180);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72180) THEN
                l_e := jexc_N72180;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72180);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: WorkflowsValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: WorkflowsValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: WorkflowsValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN WorkflowsValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

