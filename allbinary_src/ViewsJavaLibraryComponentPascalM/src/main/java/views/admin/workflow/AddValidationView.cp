(* Generated Code Do Not Modify *)
(*jpackage views.admin.workflow*)

(*jclass AddValidationView extends WorkFlowView implements ValidationComponentInterface*)
TYPE
  AddValidationView* = POINTER TO AddValidationViewDesc;
  AddValidationViewDesc* = EXTENSIBLE RECORD (WorkFlowViewDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
  END;
VAR
  AddValidationView__sinit: BOOLEAN;
PROCEDURE AddValidationView__clinit*();
BEGIN
    IF AddValidationView__sinit THEN RETURN END;
    AddValidationView__sinit := TRUE;
    WorkFlowView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AddValidationView__clinit;
PROCEDURE AddValidationView__initFields*(this: AddValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AddValidationView__initFields;
PROCEDURE AddValidationView__init_1__pO*(this: AddValidationView; l_transformInfoInterface: Object);
BEGIN
        WorkFlowView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AddValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_workFlowInterface := jm_getInstance_3__hOOO__cNewWorkFlowFactory(NewWorkFlowFactory__s_getInstance_0__h(), this.f_abeClientInformation, AddValidationView__u_getPropertiesHashMap_0__h(this), AddValidationView__u_getPageContext_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
END AddValidationView__init_1__pO;
PROCEDURE AddValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: AddValidationView;
BEGIN
    AddValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AddValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AddValidationView__new_1__pO;
PROCEDURE (VAR this: AddValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73739: Object;
    jexc_N73739: Object;
    jtbrk_N73739: BOOLEAN;
    jtcont_N73739: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73739();
  BEGIN
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N73739;
BEGIN
        jtbrk_N73739 := FALSE; jtcont_N73739 := FALSE; jres_N73739 := NIL;
        jtry_N73739(); jres_N73739 := jr_takeExc();
        IF jres_N73739 # NIL THEN
            jexc_N73739 := jr_excObj(jres_N73739);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73739) THEN
                l_e := jexc_N73739;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73739);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: AddValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73977: Object;
    jexc_N73977: Object;
    jtbrk_N73977: BOOLEAN;
    jtcont_N73977: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73977();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_get_2__hTT__cWorkFlowEntity(jm_create2_0__h__cWorkFlowEntityFactory(WorkFlowEntityFactory__s_getInstance_0__h()), jm_getName_0__h__cWorkFlowInterface(this.f_workFlowInterface), jm_getStoreName_0__h__cTransformInfoInterface(AddValidationView__u_getTransformInfoInterface_0__h(this.jself))) # NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Workflow already exist"), this.jself, jr_str("validationInfo()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("The WorkFlow name you selected is already in use.<br/>  Please select another Name.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73977;
BEGIN
        jtbrk_N73977 := FALSE; jtcont_N73977 := FALSE; jres_N73977 := NIL;
        jtry_N73977(); jres_N73977 := jr_takeExc();
        IF jres_N73977 # NIL THEN
            jexc_N73977 := jr_excObj(jres_N73977);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73977) THEN
                l_e := jexc_N73977;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73977);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: AddValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: AddValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: AddValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AddValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

