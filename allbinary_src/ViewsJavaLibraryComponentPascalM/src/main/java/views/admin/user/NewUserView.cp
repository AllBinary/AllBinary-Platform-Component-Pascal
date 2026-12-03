(* Generated Code Do Not Modify *)
(*jpackage views.admin.user*)

(*jclass NewUserView extends UserView implements ValidationComponentInterface*)
TYPE
  NewUserView* = POINTER TO NewUserViewDesc;
  NewUserViewDesc* = EXTENSIBLE RECORD (UserViewDesc)
    f_logUtil*: Object;
  END;
VAR
  NewUserView__sinit: BOOLEAN;
PROCEDURE NewUserView__clinit*();
BEGIN
    IF NewUserView__sinit THEN RETURN END;
    NewUserView__sinit := TRUE;
    UserView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewUserView__clinit;
PROCEDURE NewUserView__initFields*(this: NewUserView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewUserView__initFields;
PROCEDURE NewUserView__init_1__pO*(this: NewUserView; l_transformInfoInterface: Object);
BEGIN
        UserView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewUserView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_user := NewUserFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END NewUserView__init_1__pO;
PROCEDURE NewUserView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewUserView;
BEGIN
    NewUserView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewUserView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewUserView__new_1__pO;
PROCEDURE (VAR this: NewUserViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72329: Object;
    jexc_N72329: Object;
    jtbrk_N72329: BOOLEAN;
    jtcont_N72329: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72329();
  BEGIN
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72329;
BEGIN
        jtbrk_N72329 := FALSE; jtcont_N72329 := FALSE; jres_N72329 := NIL;
        jtry_N72329(); jres_N72329 := jr_takeExc();
        IF jres_N72329 # NIL THEN
            jexc_N72329 := jr_excObj(jres_N72329);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72329) THEN
                l_e := jexc_N72329;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72329);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewUserViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72563: Object;
    jexc_N72563: Object;
    jtbrk_N72563: BOOLEAN;
    jtcont_N72563: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72563();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Please Contact Administrator"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72563;
BEGIN
        jtbrk_N72563 := FALSE; jtcont_N72563 := FALSE; jres_N72563 := NIL;
        jtry_N72563(); jres_N72563 := jr_takeExc();
        IF jres_N72563 # NIL THEN
            jexc_N72563 := jr_excObj(jres_N72563);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72563) THEN
                l_e := jexc_N72563;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72563);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewUserViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewUserViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewUserViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewUserView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

