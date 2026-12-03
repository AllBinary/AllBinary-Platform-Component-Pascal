(* Generated Code Do Not Modify *)
(*jpackage tags.generic.basket*)

(*jclass BasketTag extends StoreValidationTransformTag*)
TYPE
  BasketTag* = POINTER TO BasketTagDesc;
  BasketTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  BasketTag__sinit: BOOLEAN;
PROCEDURE BasketTag__clinit*();
BEGIN
    IF BasketTag__sinit THEN RETURN END;
    BasketTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasketTag__clinit;
PROCEDURE BasketTag__initFields*(this: BasketTag);
BEGIN
END BasketTag__initFields;
PROCEDURE BasketTag__init_0__p*(this: BasketTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasketTag__init_0__p;
PROCEDURE BasketTag__new_0__p*(): Object;
  VAR this: BasketTag;
BEGIN
    BasketTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketTag__new_0__p;
PROCEDURE (VAR this: BasketTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67707: Object;
    jexc_N67707: Object;
    jtbrk_N67707: BOOLEAN;
    jtcont_N67707: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67707();
  BEGIN
            BasketTag__u_setName_1__hT(this.jself, jr_str("Basic Basket View"));
            IF jr_exc # NIL THEN RETURN END;
            BasketTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.basket.ValidationView"));
            IF jr_exc # NIL THEN RETURN END;
            IF (BasketTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(BasketTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(BasketTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := BasketTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67707;
BEGIN
        jtbrk_N67707 := FALSE; jtcont_N67707 := FALSE; jres_N67707 := NIL;
        jtry_N67707(); jres_N67707 := jr_takeExc();
        IF jres_N67707 # NIL THEN
            jexc_N67707 := jr_excObj(jres_N67707);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67707) THEN
                l_e := jexc_N67707;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN BasketTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67707);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

