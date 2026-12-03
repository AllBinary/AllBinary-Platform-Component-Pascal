(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.meta*)

(*jclass EditMetaValidationView extends MetaView implements ValidationComponentInterface*)
TYPE
  EditMetaValidationView* = POINTER TO EditMetaValidationViewDesc;
  EditMetaValidationViewDesc* = EXTENSIBLE RECORD (MetaViewDesc)
    f_logUtil*: Object;
  END;
VAR
  EditMetaValidationView__sinit: BOOLEAN;
PROCEDURE EditMetaValidationView__clinit*();
BEGIN
    IF EditMetaValidationView__sinit THEN RETURN END;
    EditMetaValidationView__sinit := TRUE;
    MetaView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditMetaValidationView__clinit;
PROCEDURE EditMetaValidationView__initFields*(this: EditMetaValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EditMetaValidationView__initFields;
PROCEDURE EditMetaValidationView__init_1__pO*(this: EditMetaValidationView; l_transformInfoInterface: Object);
BEGIN
        MetaView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditMetaValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END EditMetaValidationView__init_1__pO;
PROCEDURE EditMetaValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditMetaValidationView;
BEGIN
    EditMetaValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditMetaValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditMetaValidationView__new_1__pO;
PROCEDURE (VAR this: EditMetaValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N72067: Object;
    jexc_N72067: Object;
    jtbrk_N72067: BOOLEAN;
    jtcont_N72067: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72067();
  BEGIN
            l_isValid := TRUE;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72067;
BEGIN
        jtbrk_N72067 := FALSE; jtcont_N72067 := FALSE; jres_N72067 := NIL;
        jtry_N72067(); jres_N72067 := jr_takeExc();
        IF jres_N72067 # NIL THEN
            jexc_N72067 := jr_excObj(jres_N72067);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72067) THEN
                l_e := jexc_N72067;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72067);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditMetaValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72340: Object;
    jexc_N72340: Object;
    jtbrk_N72340: BOOLEAN;
    jtcont_N72340: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72340();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72340;
BEGIN
        jtbrk_N72340 := FALSE; jtcont_N72340 := FALSE; jres_N72340 := NIL;
        jtry_N72340(); jres_N72340 := jr_takeExc();
        IF jres_N72340 # NIL THEN
            jexc_N72340 := jr_excObj(jres_N72340);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72340) THEN
                l_e := jexc_N72340;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72340);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditMetaValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditMetaValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditMetaValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditMetaValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

