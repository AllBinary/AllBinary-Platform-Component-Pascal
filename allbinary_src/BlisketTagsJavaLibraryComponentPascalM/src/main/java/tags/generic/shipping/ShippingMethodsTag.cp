(* Generated Code Do Not Modify *)
(*jpackage tags.generic.shipping*)

(*jclass ShippingMethodsTag extends StoreValidationTransformTag*)
TYPE
  ShippingMethodsTag* = POINTER TO ShippingMethodsTagDesc;
  ShippingMethodsTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  ShippingMethodsTag__sinit: BOOLEAN;
PROCEDURE ShippingMethodsTag__clinit*();
BEGIN
    IF ShippingMethodsTag__sinit THEN RETURN END;
    ShippingMethodsTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsTag__clinit;
PROCEDURE ShippingMethodsTag__initFields*(this: ShippingMethodsTag);
BEGIN
END ShippingMethodsTag__initFields;
PROCEDURE ShippingMethodsTag__init_0__p*(this: ShippingMethodsTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsTag__init_0__p;
PROCEDURE ShippingMethodsTag__new_0__p*(): Object;
  VAR this: ShippingMethodsTag;
BEGIN
    ShippingMethodsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingMethodsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingMethodsTag__new_0__p;
PROCEDURE (VAR this: ShippingMethodsTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67770: Object;
    jexc_N67770: Object;
    jtbrk_N67770: BOOLEAN;
    jtcont_N67770: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67770();
  BEGIN
            IF (ShippingMethodsTag__u_getCommand_0__h(this.jself) # NIL) THEN
                ShippingMethodsTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping View"));
                IF jr_exc # NIL THEN RETURN END;
                ShippingMethodsTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.shipping.ValidationView"));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(ShippingMethodsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(ShippingMethodsTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := ShippingMethodsTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67770;
BEGIN
        jtbrk_N67770 := FALSE; jtcont_N67770 := FALSE; jres_N67770 := NIL;
        jtry_N67770(); jres_N67770 := jr_takeExc();
        IF jres_N67770 # NIL THEN
            jexc_N67770 := jr_excObj(jres_N67770);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N67770) THEN
                l_e := jexc_N67770;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ShippingMethodsTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N67770) THEN
                l_e := jexc_N67770;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ShippingMethodsTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67770);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

