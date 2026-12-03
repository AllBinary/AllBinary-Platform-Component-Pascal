(* Generated Code Do Not Modify *)
(*jpackage tags.generic.basket*)

(*jclass MiniBasketTag extends StoreValidationTransformTag*)
TYPE
  MiniBasketTag* = POINTER TO MiniBasketTagDesc;
  MiniBasketTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  MiniBasketTag__sinit: BOOLEAN;
PROCEDURE MiniBasketTag__clinit*();
BEGIN
    IF MiniBasketTag__sinit THEN RETURN END;
    MiniBasketTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MiniBasketTag__clinit;
PROCEDURE MiniBasketTag__initFields*(this: MiniBasketTag);
BEGIN
END MiniBasketTag__initFields;
PROCEDURE MiniBasketTag__init_0__p*(this: MiniBasketTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MiniBasketTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MiniBasketTag__init_0__p;
PROCEDURE MiniBasketTag__new_0__p*(): Object;
  VAR this: MiniBasketTag;
BEGIN
    MiniBasketTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MiniBasketTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MiniBasketTag__new_0__p;
PROCEDURE (VAR this: MiniBasketTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67766: Object;
    jexc_N67766: Object;
    jtbrk_N67766: BOOLEAN;
    jtcont_N67766: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67766();
  BEGIN
            MiniBasketTag__u_setName_1__hT(this.jself, jr_str("Mini Basket View"));
            IF jr_exc # NIL THEN RETURN END;
            MiniBasketTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.basket.mini.ValidationView"));
            IF jr_exc # NIL THEN RETURN END;
            IF (MiniBasketTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(MiniBasketTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(MiniBasketTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := MiniBasketTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67766;
BEGIN
        jtbrk_N67766 := FALSE; jtcont_N67766 := FALSE; jres_N67766 := NIL;
        jtry_N67766(); jres_N67766 := jr_takeExc();
        IF jres_N67766 # NIL THEN
            jexc_N67766 := jr_excObj(jres_N67766);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N67766) THEN
                l_e := jexc_N67766;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN MiniBasketTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N67766) THEN
                l_e := jexc_N67766;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN MiniBasketTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67766);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

