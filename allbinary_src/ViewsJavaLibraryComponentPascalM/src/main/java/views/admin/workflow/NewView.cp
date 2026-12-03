(* Generated Code Do Not Modify *)
(*jpackage views.admin.workflow*)

(*jclass NewView extends WorkFlowView implements ValidationComponentInterface*)
TYPE
  NewView* = POINTER TO NewViewDesc;
  NewViewDesc* = EXTENSIBLE RECORD (WorkFlowViewDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
  END;
VAR
  NewView__sinit: BOOLEAN;
PROCEDURE NewView__clinit*();
BEGIN
    IF NewView__sinit THEN RETURN END;
    NewView__sinit := TRUE;
    WorkFlowView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewView__clinit;
PROCEDURE NewView__initFields*(this: NewView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewView__initFields;
PROCEDURE NewView__init_1__pO*(this: NewView; l_transformInfoInterface: Object);
  VAR
    l_httpTransformInfoInterface: Object;
BEGIN
        WorkFlowView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(NewView__u_getTransformInfoInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_workFlowInterface := jm_getInstance_2__hOT__cNewWorkFlowFactory(NewWorkFlowFactory__s_getInstance_0__h(), this.f_abeClientInformation, jcast_String(jm_get_1__hT__cHashMap(jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), DynamicObjectData__sget_NAME())));
        IF jr_exc # NIL THEN RETURN END;
END NewView__init_1__pO;
PROCEDURE NewView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewView;
BEGIN
    NewView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewView__new_1__pO;
PROCEDURE (VAR this: NewViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73202: Object;
    jexc_N73202: Object;
    jtbrk_N73202: BOOLEAN;
    jtcont_N73202: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73202();
  BEGIN
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N73202;
BEGIN
        jtbrk_N73202 := FALSE; jtcont_N73202 := FALSE; jres_N73202 := NIL;
        jtry_N73202(); jres_N73202 := jr_takeExc();
        IF jres_N73202 # NIL THEN
            jexc_N73202 := jr_excObj(jres_N73202);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73202) THEN
                l_e := jexc_N73202;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73202);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73436: Object;
    jexc_N73436: Object;
    jtbrk_N73436: BOOLEAN;
    jtcont_N73436: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73436();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please Contact Administrator"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73436;
BEGIN
        jtbrk_N73436 := FALSE; jtcont_N73436 := FALSE; jres_N73436 := NIL;
        jtry_N73436(); jres_N73436 := jr_takeExc();
        IF jres_N73436 # NIL THEN
            jexc_N73436 := jr_excObj(jres_N73436);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73436) THEN
                l_e := jexc_N73436;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73436);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

