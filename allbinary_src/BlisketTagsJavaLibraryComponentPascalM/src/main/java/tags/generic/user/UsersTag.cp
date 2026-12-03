(* Generated Code Do Not Modify *)
(*jpackage tags.generic.user*)

(*jclass UsersTag extends StoreValidationTransformTag*)
TYPE
  UsersTag* = POINTER TO UsersTagDesc;
  UsersTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
    f_role*: Object;
  END;
VAR
  UsersTag__sinit: BOOLEAN;
PROCEDURE UsersTag__clinit*();
BEGIN
    IF UsersTag__sinit THEN RETURN END;
    UsersTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UsersTag__clinit;
PROCEDURE UsersTag__initFields*(this: UsersTag);
BEGIN
END UsersTag__initFields;
PROCEDURE UsersTag__init_0__p*(this: UsersTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UsersTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UsersTag__init_0__p;
PROCEDURE UsersTag__new_0__p*(): Object;
  VAR this: UsersTag;
BEGIN
    UsersTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UsersTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UsersTag__new_0__p;
PROCEDURE (VAR this: UsersTagDesc) m_setRole_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_role := l_value;
END m_setRole_1__pT_rV;
PROCEDURE (VAR this: UsersTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67872: Object;
    jexc_N67872: Object;
    jtbrk_N67872: BOOLEAN;
    jtcont_N67872: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67872();
  BEGIN
            UsersTag__u_setName_1__hT(this.jself, jr_str("Generic Users View"));
            IF jr_exc # NIL THEN RETURN END;
            UsersTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.user.UsersValidationView"));
            IF jr_exc # NIL THEN RETURN END;
            IF (UsersTag__u_getCommand_0__h(this.jself) # NIL) THEN
                jm_put_2__hTT__cHashMap(UsersTag__u_getPropertiesHashMap_0__h(this.jself), UserRoleData__sget_NAME(), this.f_role);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(UsersTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(UsersTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := UsersTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67872;
BEGIN
        jtbrk_N67872 := FALSE; jtcont_N67872 := FALSE; jres_N67872 := NIL;
        jtry_N67872(); jres_N67872 := jr_takeExc();
        IF jres_N67872 # NIL THEN
            jexc_N67872 := jr_excObj(jres_N67872);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67872) THEN
                l_e := jexc_N67872;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN UsersTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67872);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

