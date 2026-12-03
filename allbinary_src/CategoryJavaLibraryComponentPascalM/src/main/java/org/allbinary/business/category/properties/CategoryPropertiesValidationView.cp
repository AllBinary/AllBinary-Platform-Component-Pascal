(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.properties*)

(*jclass CategoryPropertiesValidationView extends CategoryPropertiesView implements ValidationInterface*)
TYPE
  CategoryPropertiesValidationView* = POINTER TO CategoryPropertiesValidationViewDesc;
  CategoryPropertiesValidationViewDesc* = EXTENSIBLE RECORD (CategoryPropertiesViewDesc)
    f_logUtil*: Object;
  END;
VAR
  CategoryPropertiesValidationView__sinit: BOOLEAN;
PROCEDURE CategoryPropertiesValidationView__clinit*();
BEGIN
    IF CategoryPropertiesValidationView__sinit THEN RETURN END;
    CategoryPropertiesValidationView__sinit := TRUE;
    CategoryPropertiesView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesValidationView__clinit;
PROCEDURE CategoryPropertiesValidationView__initFields*(this: CategoryPropertiesValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesValidationView__initFields;
PROCEDURE CategoryPropertiesValidationView__init_1__pO*(this: CategoryPropertiesValidationView; l_categoryPropertiesInterface: Object);
BEGIN
        CategoryPropertiesView__init_1__hO(this, l_categoryPropertiesInterface);
        IF jr_exc # NIL THEN RETURN END;
        CategoryPropertiesValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesValidationView__init_1__pO;
PROCEDURE CategoryPropertiesValidationView__new_1__pO*(l_categoryPropertiesInterface: Object): Object;
  VAR this: CategoryPropertiesValidationView;
BEGIN
    CategoryPropertiesValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryPropertiesValidationView__init_1__pO(this, l_categoryPropertiesInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryPropertiesValidationView__new_1__pO;
PROCEDURE (VAR this: CategoryPropertiesValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_isValid_0__h__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface);
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: CategoryPropertiesValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N70895: Object;
    jexc_N70895: Object;
    jtbrk_N70895: BOOLEAN;
    jtcont_N70895: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70895();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N70895;
BEGIN
        jtbrk_N70895 := FALSE; jtcont_N70895 := FALSE; jres_N70895 := NIL;
        jtry_N70895(); jres_N70895 := jr_takeExc();
        IF jres_N70895 # NIL THEN
            jexc_N70895 := jr_excObj(jres_N70895);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70895) THEN
                l_e := jexc_N70895;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation info error"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Data");
            ELSE
                jr_throw(jres_N70895);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: CategoryPropertiesValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: CategoryPropertiesValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;

