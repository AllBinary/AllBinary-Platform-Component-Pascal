(* Generated Code Do Not Modify *)
(*jpackage tags.generic.address.billing*)

(*jclass BillingAddressTag extends StoreValidationTransformTag*)
TYPE
  BillingAddressTag* = POINTER TO BillingAddressTagDesc;
  BillingAddressTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  BillingAddressTag__sinit: BOOLEAN;
PROCEDURE BillingAddressTag__clinit*();
BEGIN
    IF BillingAddressTag__sinit THEN RETURN END;
    BillingAddressTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressTag__clinit;
PROCEDURE BillingAddressTag__initFields*(this: BillingAddressTag);
BEGIN
END BillingAddressTag__initFields;
PROCEDURE BillingAddressTag__init_0__p*(this: BillingAddressTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressTag__init_0__p;
PROCEDURE BillingAddressTag__new_0__p*(): Object;
  VAR this: BillingAddressTag;
BEGIN
    BillingAddressTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressTag__new_0__p;
PROCEDURE (VAR this: BillingAddressTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68296: Object;
    jexc_N68296: Object;
    jtbrk_N68296: BOOLEAN;
    jtcont_N68296: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N68296();
  BEGIN
            IF (BillingAddressTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    BillingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Billing Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    BillingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.billing.ValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_EDIT()) = 0) THEN
                    BillingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Billing Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    BillingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.billing.EditValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_NEW()) = 0) THEN
                    BillingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Billing Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    BillingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.billing.NewValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    BillingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Billing Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    BillingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.billing.AddValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    BillingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Billing Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    BillingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.billing.DeleteValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), BillingAddressData__sget_SELECT()) = 0) THEN
                    BillingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Billing Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    BillingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.billing.SelectValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(BillingAddressTag__u_getCommand_0__h(this.jself), BillingAddressData__sget_SETTOSHIPPINGADDRESS()) = 0) THEN
                    BillingAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Billing Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    BillingAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.billing.SetValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(BillingAddressTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := BillingAddressTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68296;
BEGIN
        jtbrk_N68296 := FALSE; jtcont_N68296 := FALSE; jres_N68296 := NIL;
        jtry_N68296(); jres_N68296 := jr_takeExc();
        IF jres_N68296 # NIL THEN
            jexc_N68296 := jr_excObj(jres_N68296);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N68296) THEN
                l_e := jexc_N68296;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN BillingAddressTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N68296) THEN
                l_e := jexc_N68296;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN BillingAddressTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N68296);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

