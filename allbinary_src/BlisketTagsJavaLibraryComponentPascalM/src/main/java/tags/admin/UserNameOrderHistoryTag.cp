(* Generated Code Do Not Modify *)
(*jpackage tags.admin*)

(*jclass UserNameOrderHistoryTag extends StoreValidationTransformTag*)
TYPE
  UserNameOrderHistoryTag* = POINTER TO UserNameOrderHistoryTagDesc;
  UserNameOrderHistoryTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
    f_status*: Object;
  END;
VAR
  UserNameOrderHistoryTag__sinit: BOOLEAN;
PROCEDURE UserNameOrderHistoryTag__clinit*();
BEGIN
    IF UserNameOrderHistoryTag__sinit THEN RETURN END;
    UserNameOrderHistoryTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserNameOrderHistoryTag__clinit;
PROCEDURE UserNameOrderHistoryTag__initFields*(this: UserNameOrderHistoryTag);
BEGIN
END UserNameOrderHistoryTag__initFields;
PROCEDURE UserNameOrderHistoryTag__init_0__p*(this: UserNameOrderHistoryTag);
BEGIN
        StoreValidationTransformTag__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        UserNameOrderHistoryTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UserNameOrderHistoryTag__init_0__p;
PROCEDURE UserNameOrderHistoryTag__new_0__p*(): Object;
  VAR this: UserNameOrderHistoryTag;
BEGIN
    UserNameOrderHistoryTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserNameOrderHistoryTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserNameOrderHistoryTag__new_0__p;
PROCEDURE (VAR this: UserNameOrderHistoryTagDesc) m_setStatus_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_status := l_value;
END m_setStatus_1__pT_rV;
PROCEDURE (VAR this: UserNameOrderHistoryTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67836: Object;
    jexc_N67836: Object;
    jtbrk_N67836: BOOLEAN;
    jtcont_N67836: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67836();
  BEGIN
            UserNameOrderHistoryTag__u_setName_1__hT(this.jself, jr_str("Range Order History View"));
            IF jr_exc # NIL THEN RETURN END;
            UserNameOrderHistoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.orderhistory.UserNameOrderHistoryView"));
            IF jr_exc # NIL THEN RETURN END;
            IF (UserNameOrderHistoryTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(UserNameOrderHistoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(UserNameOrderHistoryTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := UserNameOrderHistoryTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67836;
BEGIN
        jtbrk_N67836 := FALSE; jtcont_N67836 := FALSE; jres_N67836 := NIL;
        jtry_N67836(); jres_N67836 := jr_takeExc();
        IF jres_N67836 # NIL THEN
            jexc_N67836 := jr_excObj(jres_N67836);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67836) THEN
                l_e := jexc_N67836;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN UserNameOrderHistoryTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67836);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

