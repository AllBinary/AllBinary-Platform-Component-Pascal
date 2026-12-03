(* Generated Code Do Not Modify *)
(*jpackage tags.generic.address.shipping*)

(*jclass ShippingAddressTag extends StoreValidationTransformTag*)
TYPE
  ShippingAddressTag* = POINTER TO ShippingAddressTagDesc;
  ShippingAddressTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
    f_value*: Object;
  END;
VAR
  ShippingAddressTag__sinit: BOOLEAN;
PROCEDURE ShippingAddressTag__clinit*();
BEGIN
    IF ShippingAddressTag__sinit THEN RETURN END;
    ShippingAddressTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressTag__clinit;
PROCEDURE ShippingAddressTag__initFields*(this: ShippingAddressTag);
BEGIN
END ShippingAddressTag__initFields;
PROCEDURE ShippingAddressTag__init_0__p*(this: ShippingAddressTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressTag__init_0__p;
PROCEDURE ShippingAddressTag__new_0__p*(): Object;
  VAR this: ShippingAddressTag;
BEGIN
    ShippingAddressTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingAddressTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingAddressTag__new_0__p;
PROCEDURE (VAR this: ShippingAddressTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68317: Object;
    jexc_N68317: Object;
    jtbrk_N68317: BOOLEAN;
    jtcont_N68317: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N68317();
  BEGIN
            IF (ShippingAddressTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    ShippingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    ShippingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.ViewShippingAddressesView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_EDIT()) = 0) THEN
                    ShippingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    ShippingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.EditShippingAddressesView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_NEW()) = 0) THEN
                    ShippingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    ShippingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.NewShippingAddressesView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    ShippingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    ShippingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.AddShippingAddressesView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    ShippingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    ShippingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.DeleteShippingAddressesView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), ShippingAddressData__sget_SELECT()) = 0) THEN
                    ShippingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    ShippingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.SelectShippingAddressesView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(ShippingAddressTag__u_getCommand_0__h(this.jself), ShippingAddressData__sget_SETTOBILLINGADDRESS()) = 0) THEN
                    ShippingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    ShippingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.SetShippingAddressesView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(ShippingAddressTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := ShippingAddressTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68317;
BEGIN
        jtbrk_N68317 := FALSE; jtcont_N68317 := FALSE; jres_N68317 := NIL;
        jtry_N68317(); jres_N68317 := jr_takeExc();
        IF jres_N68317 # NIL THEN
            jexc_N68317 := jr_excObj(jres_N68317);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N68317) THEN
                l_e := jexc_N68317;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ShippingAddressTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N68317) THEN
                l_e := jexc_N68317;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ShippingAddressTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N68317);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

