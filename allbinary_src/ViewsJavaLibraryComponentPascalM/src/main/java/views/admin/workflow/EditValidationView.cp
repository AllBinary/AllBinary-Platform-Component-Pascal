(* Generated Code Do Not Modify *)
(*jpackage views.admin.workflow*)

(*jclass EditValidationView extends WorkFlowView implements ValidationComponentInterface*)
TYPE
  EditValidationView* = POINTER TO EditValidationViewDesc;
  EditValidationViewDesc* = EXTENSIBLE RECORD (WorkFlowViewDesc)
    f_logUtil*: Object;
    f_workFlowName*: Object;
  END;
VAR
  EditValidationView__sinit: BOOLEAN;
PROCEDURE EditValidationView__clinit*();
BEGIN
    IF EditValidationView__sinit THEN RETURN END;
    EditValidationView__sinit := TRUE;
    WorkFlowView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditValidationView__clinit;
PROCEDURE EditValidationView__initFields*(this: EditValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EditValidationView__initFields;
PROCEDURE EditValidationView__init_1__pO*(this: EditValidationView; l_transformInfoInterface: Object);
  VAR
    l_httpTransformInfoInterface: Object;
BEGIN
        WorkFlowView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(EditValidationView__u_getTransformInfoInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_workFlowName := jm_getParameter_1__hT(jm_getRequest_0__h__cPageContext(jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface)), jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END EditValidationView__init_1__pO;
PROCEDURE EditValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditValidationView;
BEGIN
    EditValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditValidationView__new_1__pO;
PROCEDURE (VAR this: EditValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73766: Object;
    jexc_N73766: Object;
    jtbrk_N73766: BOOLEAN;
    jtcont_N73766: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73766();
  BEGIN
            IF (this.f_workFlowName = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_get_2__hTT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), this.f_workFlowName, jm_getStoreName_0__h__cTransformInfoInterface(EditValidationView__u_getTransformInfoInterface_0__h(this.jself))) = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("WorkFlow does not exist."), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N73766;
BEGIN
        jtbrk_N73766 := FALSE; jtcont_N73766 := FALSE; jres_N73766 := NIL;
        jtry_N73766(); jres_N73766 := jr_takeExc();
        IF jres_N73766 # NIL THEN
            jexc_N73766 := jr_excObj(jres_N73766);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73766) THEN
                l_e := jexc_N73766;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73766);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N74268: Object;
    jexc_N74268: Object;
    jtbrk_N74268: BOOLEAN;
    jtcont_N74268: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74268();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_workFlowName = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("WorkFlow name is invalid<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_get_2__hTT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), this.f_workFlowName, jm_getStoreName_0__h__cTransformInfoInterface(EditValidationView__u_getTransformInfoInterface_0__h(this.jself))) = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("WorkFlow does not exist."), this.jself, jr_str("validationInfo()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("WorkFlow does not exist<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N74268;
BEGIN
        jtbrk_N74268 := FALSE; jtcont_N74268 := FALSE; jres_N74268 := NIL;
        jtry_N74268(); jres_N74268 := jr_takeExc();
        IF jres_N74268 # NIL THEN
            jexc_N74268 := jr_excObj(jres_N74268);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74268) THEN
                l_e := jexc_N74268;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N74268);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

