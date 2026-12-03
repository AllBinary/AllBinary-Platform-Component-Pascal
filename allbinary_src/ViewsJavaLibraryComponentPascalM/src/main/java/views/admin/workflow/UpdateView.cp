(* Generated Code Do Not Modify *)
(*jpackage views.admin.workflow*)

(*jclass UpdateView extends WorkFlowView implements ValidationComponentInterface*)
TYPE
  UpdateView* = POINTER TO UpdateViewDesc;
  UpdateViewDesc* = EXTENSIBLE RECORD (WorkFlowViewDesc)
    f_logUtil*: Object;
  END;
VAR
  UpdateView__sinit: BOOLEAN;
PROCEDURE UpdateView__clinit*();
BEGIN
    IF UpdateView__sinit THEN RETURN END;
    UpdateView__sinit := TRUE;
    WorkFlowView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpdateView__clinit;
PROCEDURE UpdateView__initFields*(this: UpdateView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpdateView__initFields;
PROCEDURE UpdateView__init_1__pO*(this: UpdateView; l_transformInfoInterface: Object);
BEGIN
        WorkFlowView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpdateView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UpdateView__init_1__pO;
PROCEDURE UpdateView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UpdateView;
BEGIN
    UpdateView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpdateView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpdateView__new_1__pO;
PROCEDURE (VAR this: UpdateViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71966: Object;
    jexc_N71966: Object;
    jtbrk_N71966: BOOLEAN;
    jtcont_N71966: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71966();
  BEGIN
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N71966;
BEGIN
        jtbrk_N71966 := FALSE; jtcont_N71966 := FALSE; jres_N71966 := NIL;
        jtry_N71966(); jres_N71966 := jr_takeExc();
        IF jres_N71966 # NIL THEN
            jexc_N71966 := jr_excObj(jres_N71966);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71966) THEN
                l_e := jexc_N71966;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71966);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UpdateViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72204: Object;
    jexc_N72204: Object;
    jtbrk_N72204: BOOLEAN;
    jtcont_N72204: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72204();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72204;
BEGIN
        jtbrk_N72204 := FALSE; jtcont_N72204 := FALSE; jres_N72204 := NIL;
        jtry_N72204(); jres_N72204 := jr_takeExc();
        IF jres_N72204 # NIL THEN
            jexc_N72204 := jr_excObj(jres_N72204);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72204) THEN
                l_e := jexc_N72204;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72204);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: UpdateViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: UpdateViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: UpdateViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UpdateView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

