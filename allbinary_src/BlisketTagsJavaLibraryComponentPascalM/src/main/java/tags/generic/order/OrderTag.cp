(* Generated Code Do Not Modify *)
(*jpackage tags.generic.order*)

(*jclass OrderTag extends StoreValidationTransformTag*)
TYPE
  OrderTag* = POINTER TO OrderTagDesc;
  OrderTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  OrderTag__sinit: BOOLEAN;
PROCEDURE OrderTag__clinit*();
BEGIN
    IF OrderTag__sinit THEN RETURN END;
    OrderTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderTag__clinit;
PROCEDURE OrderTag__initFields*(this: OrderTag);
BEGIN
END OrderTag__initFields;
PROCEDURE OrderTag__init_0__p*(this: OrderTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderTag__init_0__p;
PROCEDURE OrderTag__new_0__p*(): Object;
  VAR this: OrderTag;
BEGIN
    OrderTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderTag__new_0__p;
PROCEDURE (VAR this: OrderTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67805: Object;
    jexc_N67805: Object;
    jtbrk_N67805: BOOLEAN;
    jtcont_N67805: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67805();
  BEGIN
            OrderTag__u_setName_1__hT(this.jself, jr_str("Basic Order View"));
            IF jr_exc # NIL THEN RETURN END;
            OrderTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.order.ValidationView"));
            IF jr_exc # NIL THEN RETURN END;
            IF (OrderTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(OrderTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(OrderTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := OrderTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67805;
BEGIN
        jtbrk_N67805 := FALSE; jtcont_N67805 := FALSE; jres_N67805 := NIL;
        jtry_N67805(); jres_N67805 := jr_takeExc();
        IF jres_N67805 # NIL THEN
            jexc_N67805 := jr_excObj(jres_N67805);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67805) THEN
                l_e := jexc_N67805;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN OrderTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67805);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

