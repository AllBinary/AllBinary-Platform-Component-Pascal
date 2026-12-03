(* Generated Code Do Not Modify *)
(*jpackage views.admin.storefront*)

(*jclass DeleteValidationStoreFrontView extends StoreFrontComponent implements ValidationComponentInterface*)
TYPE
  DeleteValidationStoreFrontView* = POINTER TO DeleteValidationStoreFrontViewDesc;
  DeleteValidationStoreFrontViewDesc* = EXTENSIBLE RECORD (StoreFrontComponentDesc)
    f_logUtil*: Object;
  END;
VAR
  DeleteValidationStoreFrontView__sinit: BOOLEAN;
PROCEDURE DeleteValidationStoreFrontView__clinit*();
BEGIN
    IF DeleteValidationStoreFrontView__sinit THEN RETURN END;
    DeleteValidationStoreFrontView__sinit := TRUE;
    StoreFrontComponent__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DeleteValidationStoreFrontView__clinit;
PROCEDURE DeleteValidationStoreFrontView__initFields*(this: DeleteValidationStoreFrontView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DeleteValidationStoreFrontView__initFields;
PROCEDURE DeleteValidationStoreFrontView__init_1__pO*(this: DeleteValidationStoreFrontView; l_transformInfoInterface: Object);
BEGIN
        StoreFrontComponent__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        DeleteValidationStoreFrontView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DeleteValidationStoreFrontView__init_1__pO;
PROCEDURE DeleteValidationStoreFrontView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: DeleteValidationStoreFrontView;
BEGIN
    DeleteValidationStoreFrontView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DeleteValidationStoreFrontView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DeleteValidationStoreFrontView__new_1__pO;
PROCEDURE (VAR this: DeleteValidationStoreFrontViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_e: Object;
    jres_N73049: Object;
    jexc_N73049: Object;
    jtbrk_N73049: BOOLEAN;
    jtcont_N73049: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73049();
  BEGIN
            l_valid := TRUE;
            IF (jm_isNameValid_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface) = FALSE) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (StoreFrontFactory__s_getInstance_1__hT(jm_getName_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface)) = NIL) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_newStoreFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getName_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N73049;
BEGIN
        jtbrk_N73049 := FALSE; jtcont_N73049 := FALSE; jres_N73049 := NIL;
        jtry_N73049(); jres_N73049 := jr_takeExc();
        IF jres_N73049 # NIL THEN
            jexc_N73049 := jr_excObj(jres_N73049);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73049) THEN
                l_e := jexc_N73049;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73049);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: DeleteValidationStoreFrontViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73550: Object;
    jexc_N73550: Object;
    jtbrk_N73550: BOOLEAN;
    jtcont_N73550: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73550();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isNameValid_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface) = FALSE) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_nameValidationInfo_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (StoreFrontFactory__s_getInstance_1__hT(jm_getName_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface)) = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_strO(this.f_newStoreFrontInterface), jr_str(" does not exist.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_str("Unkown Error"); jret := TRUE; RETURN;
  END jtry_N73550;
BEGIN
        jtbrk_N73550 := FALSE; jtcont_N73550 := FALSE; jres_N73550 := NIL;
        jtry_N73550(); jres_N73550 := jr_takeExc();
        IF jres_N73550 # NIL THEN
            jexc_N73550 := jr_excObj(jres_N73550);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73550) THEN
                l_e := jexc_N73550;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N73550);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: DeleteValidationStoreFrontViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: DeleteValidationStoreFrontViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: DeleteValidationStoreFrontViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DeleteValidationStoreFrontView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

