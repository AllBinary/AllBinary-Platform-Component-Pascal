(* Generated Code Do Not Modify *)
(*jpackage views.admin.workflow*)

(*jclass DeleteValidationView extends WorkFlowView implements ValidationComponentInterface*)
TYPE
  DeleteValidationView* = POINTER TO DeleteValidationViewDesc;
  DeleteValidationViewDesc* = EXTENSIBLE RECORD (WorkFlowViewDesc)
    f_logUtil*: Object;
    f_workFlowName*: Object;
  END;
VAR
  DeleteValidationView__sinit: BOOLEAN;
PROCEDURE DeleteValidationView__clinit*();
BEGIN
    IF DeleteValidationView__sinit THEN RETURN END;
    DeleteValidationView__sinit := TRUE;
    WorkFlowView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DeleteValidationView__clinit;
PROCEDURE DeleteValidationView__initFields*(this: DeleteValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DeleteValidationView__initFields;
PROCEDURE DeleteValidationView__init_1__pO*(this: DeleteValidationView; l_transformInfoInterface: Object);
BEGIN
        WorkFlowView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        DeleteValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_workFlowName := jm_getParameter_1__hT(jm_getRequest_0__h__cPageContext(DeleteValidationView__u_getPageContext_0__h(this)), jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Name: "), this.f_workFlowName), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END DeleteValidationView__init_1__pO;
PROCEDURE DeleteValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: DeleteValidationView;
BEGIN
    DeleteValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DeleteValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DeleteValidationView__new_1__pO;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72990: Object;
    jexc_N72990: Object;
    jtbrk_N72990: BOOLEAN;
    jtcont_N72990: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72990();
  BEGIN
            IF (this.f_workFlowName = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_get_2__hTT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), this.f_workFlowName, jm_getStoreName_0__h__cWeblisketSession(DeleteValidationView__u_getWeblisketSession_0__h(this.jself))) = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("WorkFlow does not exist."), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72990;
BEGIN
        jtbrk_N72990 := FALSE; jtcont_N72990 := FALSE; jres_N72990 := NIL;
        jtry_N72990(); jres_N72990 := jr_takeExc();
        IF jres_N72990 # NIL THEN
            jexc_N72990 := jr_excObj(jres_N72990);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72990) THEN
                l_e := jexc_N72990;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72990);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73492: Object;
    jexc_N73492: Object;
    jtbrk_N73492: BOOLEAN;
    jtcont_N73492: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73492();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_workFlowName = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("WorkFlow name is invalid<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_get_2__hTT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), this.f_workFlowName, jm_getStoreName_0__h__cWeblisketSession(DeleteValidationView__u_getWeblisketSession_0__h(this.jself))) = NIL) THEN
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
  END jtry_N73492;
BEGIN
        jtbrk_N73492 := FALSE; jtcont_N73492 := FALSE; jres_N73492 := NIL;
        jtry_N73492(); jres_N73492 := jr_takeExc();
        IF jres_N73492 # NIL THEN
            jexc_N73492 := jr_excObj(jres_N73492);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73492) THEN
                l_e := jexc_N73492;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N73492);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DeleteValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

