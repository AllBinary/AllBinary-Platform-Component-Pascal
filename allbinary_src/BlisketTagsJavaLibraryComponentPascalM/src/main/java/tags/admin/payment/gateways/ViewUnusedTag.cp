(* Generated Code Do Not Modify *)
(*jpackage tags.admin.payment.gateways*)

(*jclass ViewUnusedTag extends StoreValidationTransformTag*)
TYPE
  ViewUnusedTag* = POINTER TO ViewUnusedTagDesc;
  ViewUnusedTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  ViewUnusedTag__sinit: BOOLEAN;
PROCEDURE ViewUnusedTag__clinit*();
BEGIN
    IF ViewUnusedTag__sinit THEN RETURN END;
    ViewUnusedTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ViewUnusedTag__clinit;
PROCEDURE ViewUnusedTag__initFields*(this: ViewUnusedTag);
BEGIN
END ViewUnusedTag__initFields;
PROCEDURE ViewUnusedTag__init_0__p*(this: ViewUnusedTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewUnusedTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ViewUnusedTag__init_0__p;
PROCEDURE ViewUnusedTag__new_0__p*(): Object;
  VAR this: ViewUnusedTag;
BEGIN
    ViewUnusedTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewUnusedTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewUnusedTag__new_0__p;
PROCEDURE (VAR this: ViewUnusedTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67712: Object;
    jexc_N67712: Object;
    jtbrk_N67712: BOOLEAN;
    jtcont_N67712: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67712();
  BEGIN
            IF (ViewUnusedTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(ViewUnusedTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    ViewUnusedTag__u_setName_1__hT(this.jself, jr_str("Validation User View"));
                    IF jr_exc # NIL THEN RETURN END;
                    ViewUnusedTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.payment.gateways.SelectNewValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(ViewUnusedTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := ViewUnusedTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67712;
BEGIN
        jtbrk_N67712 := FALSE; jtcont_N67712 := FALSE; jres_N67712 := NIL;
        jtry_N67712(); jres_N67712 := jr_takeExc();
        IF jres_N67712 # NIL THEN
            jexc_N67712 := jr_excObj(jres_N67712);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67712) THEN
                l_e := jexc_N67712;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ViewUnusedTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67712);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

