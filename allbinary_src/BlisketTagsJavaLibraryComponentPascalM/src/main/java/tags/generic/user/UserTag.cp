(* Generated Code Do Not Modify *)
(*jpackage tags.generic.user*)

(*jclass UserTag extends StoreValidationTransformTag*)
TYPE
  UserTag* = POINTER TO UserTagDesc;
  UserTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
    f_role*: Object;
  END;
VAR
  UserTag__sinit: BOOLEAN;
PROCEDURE UserTag__clinit*();
BEGIN
    IF UserTag__sinit THEN RETURN END;
    UserTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserTag__clinit;
PROCEDURE UserTag__initFields*(this: UserTag);
BEGIN
END UserTag__initFields;
PROCEDURE UserTag__init_0__p*(this: UserTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserTag__init_0__p;
PROCEDURE UserTag__new_0__p*(): Object;
  VAR this: UserTag;
BEGIN
    UserTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserTag__new_0__p;
PROCEDURE (VAR this: UserTagDesc) m_setRole_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_role := l_value;
        jm_put_2__hTT__cHashMap(UserTag__u_getPropertiesHashMap_0__h(this.jself), UserRoleData__sget_NAME(), this.f_role);
        IF jr_exc # NIL THEN RETURN END;
END m_setRole_1__pT_rV;
PROCEDURE (VAR this: UserTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68315: Object;
    jexc_N68315: Object;
    jtbrk_N68315: BOOLEAN;
    jtcont_N68315: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N68315();
  BEGIN
            IF (UserTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), jr_concat(GLOBALS2__sget_EDIT(), GLOBALS2__sget_EDIT())) = 0) THEN
                    UserTag__u_setName_1__hT(this.jself, jr_str("Edit Session Validation User View - i.e. User Profile Edit"));
                    IF jr_exc # NIL THEN RETURN END;
                    UserTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.user.EditValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_NEW()) = 0) THEN
                    UserTag__u_setName_1__hT(this.jself, jr_str("New User View"));
                    IF jr_exc # NIL THEN RETURN END;
                    UserTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.user.NewUserView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    UserTag__u_setName_1__hT(this.jself, jr_str("Add Validation User View"));
                    IF jr_exc # NIL THEN RETURN END;
                    UserTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.user.AddValidationUserView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    UserTag__u_setName_1__hT(this.jself, jr_str("Validation User View"));
                    IF jr_exc # NIL THEN RETURN END;
                    UserTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.user.ViewValidationUserView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_EDIT()) = 0) THEN
                    UserTag__u_setName_1__hT(this.jself, jr_str("Validation User View"));
                    IF jr_exc # NIL THEN RETURN END;
                    UserTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.user.EditValidationUserView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    UserTag__u_setName_1__hT(this.jself, jr_str("Update Validation User View"));
                    IF jr_exc # NIL THEN RETURN END;
                    UserTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.user.UpdateValidationUserView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    UserTag__u_setName_1__hT(this.jself, jr_str("Delete Validation User View"));
                    IF jr_exc # NIL THEN RETURN END;
                    UserTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.user.DeleteValidationUserView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_BACKUP()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_RESTORE()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), jgetf_DROP__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(UserTag__u_getCommand_0__h(this.jself), jgetf_CREATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(UserTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := UserTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68315;
BEGIN
        jtbrk_N68315 := FALSE; jtcont_N68315 := FALSE; jres_N68315 := NIL;
        jtry_N68315(); jres_N68315 := jr_takeExc();
        IF jres_N68315 # NIL THEN
            jexc_N68315 := jr_excObj(jres_N68315);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N68315) THEN
                l_e := jexc_N68315;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN UserTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N68315);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

