(* Generated Code Do Not Modify *)
(*jpackage views.admin.user*)

(*jclass UsersValidationView extends UsersView implements ValidationComponentInterface*)
TYPE
  UsersValidationView* = POINTER TO UsersValidationViewDesc;
  UsersValidationViewDesc* = EXTENSIBLE RECORD (UsersViewDesc)
    f_logUtil*: Object;
  END;
VAR
  UsersValidationView__sinit: BOOLEAN;
PROCEDURE UsersValidationView__clinit*();
BEGIN
    IF UsersValidationView__sinit THEN RETURN END;
    UsersValidationView__sinit := TRUE;
    UsersView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UsersValidationView__clinit;
PROCEDURE UsersValidationView__initFields*(this: UsersValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UsersValidationView__initFields;
PROCEDURE UsersValidationView__init_1__pO*(this: UsersValidationView; l_transformInfoInterface: Object);
  VAR
    l_httpTransformInfoInterface: Object;
    l_role: Object;
    l_userRole: Object;
BEGIN
        UsersView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UsersValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(UsersValidationView__u_getTransformInfoInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        l_role := jcast_String(jm_get_1__hT__cHashMap(jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jm_toString_0__h__cString(UserRoleData__sget_NAME())));
        IF jr_exc # NIL THEN RETURN END;
        l_userRole := UserRoleB__s_getRole_1__hT(l_role);
        IF jr_exc # NIL THEN RETURN END;
        this.f_userVector := jm_getUsersWithRole_1__hO__cUserEntity(UserEntityFactory__s_getInstance_0__h(), l_userRole);
        IF jr_exc # NIL THEN RETURN END;
END UsersValidationView__init_1__pO;
PROCEDURE UsersValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UsersValidationView;
BEGIN
    UsersValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UsersValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UsersValidationView__new_1__pO;
PROCEDURE (VAR this: UsersValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73262: Object;
    jexc_N73262: Object;
    jtbrk_N73262: BOOLEAN;
    jtcont_N73262: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73262();
  BEGIN
            IF (jm_size_0__h__cBasicArrayList(this.f_userVector) > 0) THEN
                jretv := TRUE; jret := TRUE; RETURN;
            ELSE
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73262;
BEGIN
        jtbrk_N73262 := FALSE; jtcont_N73262 := FALSE; jres_N73262 := NIL;
        jtry_N73262(); jres_N73262 := jr_takeExc();
        IF jres_N73262 # NIL THEN
            jexc_N73262 := jr_excObj(jres_N73262);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73262) THEN
                l_e := jexc_N73262;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73262);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UsersValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73562: Object;
    jexc_N73562: Object;
    jtbrk_N73562: BOOLEAN;
    jtcont_N73562: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73562();
  BEGIN
            jretv := jr_str("No Users"); jret := TRUE; RETURN;
  END jtry_N73562;
BEGIN
        jtbrk_N73562 := FALSE; jtcont_N73562 := FALSE; jres_N73562 := NIL;
        jtry_N73562(); jres_N73562 := jr_takeExc();
        IF jres_N73562 # NIL THEN
            jexc_N73562 := jr_excObj(jres_N73562);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73562) THEN
                l_e := jexc_N73562;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73562);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: UsersValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: UsersValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: UsersValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UsersValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

